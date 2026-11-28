/*
 * XREFs of ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404604
 * Callers:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x18040596C (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1802999F8 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18029A728 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(CHardwareButtonFlyout *this)
{
  _QWORD *v2; // rax
  CBacklightController *pBacklightController; // rcx

  if ( !this->_pBacklightController )
  {
    v2 = operator new(0x30uLL, &std::nothrow);
    if ( v2 )
    {
      *(_WORD *)v2 = 0;
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
      *((_DWORD *)v2 + 10) = 0;
    }
    this->_pBacklightController = (CBacklightController *)v2;
    if ( v2
      && (int)CBacklightController::Initialize(
                (CBacklightController *)v2,
                CHardwareButtonFlyout::s_BrightnessChangeCallback,
                this->_hFlyoutWindow) < 0 )
    {
      pBacklightController = this->_pBacklightController;
      if ( pBacklightController )
        CBacklightController::`scalar deleting destructor'(pBacklightController);
      this->_pBacklightController = 0LL;
    }
  }
}
