/*
 * XREFs of ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180157650
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801576E0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x180157780 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnCancel@CAutoplayDialog@@MEAA_JG@Z @ 0x180158960 (-OnCancel@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180158980 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180159060 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x18015AD80 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18015BB34 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x18015DA60 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1801535BC (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180153F44 (-QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x18015D274 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 */

_BOOL8 __fastcall CAutoplayDialog::HandleCancel(CAutoplayDialog *this)
{
  void *v2; // rcx

  *((_DWORD *)this + 2) = 1;
  CAutoPlayHandlerChooser::HideFlyout(this);
  CAutoPlayHandlerChooser::QuitMessageLoop(this);
  v2 = (void *)*((_QWORD *)this + 43);
  *((_DWORD *)this + 100) = 1;
  CoTaskMemFree(v2);
  *((_QWORD *)this + 43) = 0LL;
  if ( !*((_QWORD *)this + 42) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
  CAutoplayDialog::_ReportSqm(this, 0LL);
  return CAutoPlayHandlerChooser::OnCancel(this);
}
