/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140010260
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140028290 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029C50 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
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
  v5 = TpAllocWork(v2, (PTP_WORK_CALLBACK)SwitchDesktopWorkerCallback, &qword_14009A880, 0LL);
  if ( v5 >= 0 )
  {
LABEL_3:
    dword_14009A888 = 0;
    qword_14009A880 = a1;
    dword_14009A88C = v1;
    TpPostWork(*v2);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      41LL,
      &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
      (unsigned int)v5);
  }
  CSession::SwitchDesktop(a1, 0LL, 0LL, v1, 0);
}
