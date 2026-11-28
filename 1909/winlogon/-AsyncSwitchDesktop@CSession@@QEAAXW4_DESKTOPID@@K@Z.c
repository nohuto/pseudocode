/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140026DEC
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022C70 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400260F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140007EF0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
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
    goto LABEL_3;
  }
  v5 = TpAllocWork(v2, (PTP_WORK_CALLBACK)SwitchDesktopWorkerCallback, &qword_1400C15D0, 0LL);
  if ( v5 >= 0 )
  {
LABEL_3:
    dword_1400C15D8 = 0;
    qword_1400C15D0 = a1;
    dword_1400C15DC = v1;
    TpPostWork(*v2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      48LL,
      &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
      (unsigned int)v5);
  }
  CSession::SwitchDesktop(a1, 0, 0LL, v1, 0);
}
