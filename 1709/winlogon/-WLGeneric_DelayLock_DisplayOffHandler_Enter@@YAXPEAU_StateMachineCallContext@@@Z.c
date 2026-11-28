/*
 * XREFs of ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400548B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140006BD8 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140056144 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140062AA8 (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 */

void __fastcall WLGeneric_DelayLock_DisplayOffHandler_Enter(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  __int128 v2; // [rsp+20h] [rbp-50h]
  __int64 v3; // [rsp+38h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-30h]
  __int64 v5; // [rsp+48h] [rbp-28h]
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  __int64 v7; // [rsp+60h] [rbp-10h]
  unsigned int v8; // [rsp+80h] [rbp+10h] BYREF

  v8 = -1;
  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  *(_QWORD *)&v2 = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  AsyncLogoffSupportSessionLocked(1);
  WlLockGetDelayLockInterval(v1, &v8);
  if ( v8 != -1 )
  {
    if ( !v8 )
      goto LABEL_10;
    if ( byte_14009AC11 )
      return;
    *((_QWORD *)&v2 + 1) = 0x400000002LL;
    v6 = v2;
    v7 = 0LL;
    if ( (unsigned int)ToSetIRTimeout(1000 * v8, &v6) )
    {
LABEL_10:
      LODWORD(v4) = 3;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v3);
    }
    else
    {
      byte_14009AC11 = 1;
    }
  }
}
