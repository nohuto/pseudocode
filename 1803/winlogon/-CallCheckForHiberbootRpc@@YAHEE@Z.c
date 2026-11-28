/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14001D7B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A7A0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004AAC0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x1400506E0 (-IsHiberboot@@YAHK@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053610 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     MyRtlAdjustPrivilege @ 0x14005EA24 (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall CallCheckForHiberbootRpc(BOOLEAN a1, __int64 a2)
{
  DWORD v3; // eax
  int v4; // eax
  char v6; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN pHiberboot; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  pHiberboot = 0;
  LOBYTE(a2) = 1;
  if ( (int)MyRtlAdjustPrivilege(19LL, a2, 0LL, &v6) >= 0 )
  {
    v3 = CheckForHiberboot(&pHiberboot, a1);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Du,
          (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
          v3);
      }
    }
  }
  if ( !v6 )
  {
    v4 = MyRtlAdjustPrivilege(19LL, 0LL, 0LL, &v6);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
        v4);
    }
  }
  return pHiberboot;
}
