/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002FC30
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14001D7B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 */

void __fastcall CSession::AsyncSwitchDesktop(__int64 a1)
{
  unsigned int v1; // esi
  PTP_WORK *v2; // rbx
  _TP_WORK *v4; // rcx
  NTSTATUS v5; // eax

  v1 = g_FadeDelay;
  v2 = (PTP_WORK *)(a1 + 200);
  v4 = *(_TP_WORK **)(a1 + 200);
  if ( v4 )
  {
    TpWaitForWork(v4, 0);
  }
  else
  {
    v5 = TpAllocWork(v2, SwitchDesktopWorkerCallback, &qword_140091FD0, 0LL);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
          v5);
      }
      CSession::SwitchDesktop(a1, 0LL, 0LL, v1, 0);
      return;
    }
  }
  dword_140091FD8 = 0;
  qword_140091FD0 = a1;
  dword_140091FDC = v1;
  TpPostWork(*v2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
  }
}
