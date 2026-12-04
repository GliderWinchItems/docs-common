/******************************************************************************
* File Name          : mc_state_defines.h
* Date First Issued  : 12/04/26
* Description        : #defines for MC States 
*******************************************************************************/
#ifndef __MC_STATE_DEFINES
#define __MC_STATE_DEFINES

/* 12/04/2026
Payload: U8_U8_U8
uc[0] - Major states
  Upper 4 bits: Original states 
  Lower 4 bits: Additional states

uc[1] - sub-states
  Upper 4 bits: Original sub-states
  Lower 4 bits: Additional states

uc[2] - drum
  Upper 4 bits: reserved
  Lower 3 bits: drum number 
*/

// Major oroginal state names (12/03/26)
#define MC_INIT     ( 0 << 4)
#define MC_SAFE     ( 1 << 4)
#define MC_PREP     ( 2 << 4)
#define MC_ARMED    ( 3 << 4)
#define MC_GRNDRTN  ( 4 << 4)
#define MC_RAMP     ( 5 << 4)
#define MC_CLIMB    ( 6 << 4)
#define MC_RECOVERY ( 7 << 4)
#define MC_RETRIEVE ( 8 << 4)
#define MC_ABORT    ( 9 << 4)
#define MC_STOP     (10 << 4)
#define MC_TEST     (11 << 4)

// Substate original names (12/03/26)
#define MCS_INIT_OTO  ( 0 << 4);
#define MCS_INIT_WAIT ( 1 << 4);

#define MCS_SAFE_XXTO ( 0 << 4);
#define MCS_SAFE_MAIN ( 1 << 4);
#define MCS_SAFE_FROM ( 2 << 4);

#define MCS_PREP_XXTO ( 0 << 4);
#define MCS_PREP_MAIN ( 1 << 4);

#define MCS_ARM_XXTO  ( 0 << 4);
#define MCS_ARM_MAIN  ( 1 << 4);


/* GevcuTask states. Old definitions. */
#define 	GEVCU_INIT   MC_INIT
//#define 	GEVCU_SAFE_TRANSITION 
#define 	GEVCU_SAFE   MC_SAFE
//#define 	GEVCU_ACTIVE_TRANSITION
#define 	GEVCU_ACTIVE MC_PREP
//#define 	GEVCU_ARM_TRANSITION
#define 	GEVCU_ARM    MC_ARMED

#endif

