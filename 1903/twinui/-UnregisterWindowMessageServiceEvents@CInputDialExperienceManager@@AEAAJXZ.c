/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x18027EA44
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x1802785B0 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *Myfirst; // rbx
  unsigned int *Mylast; // rbp

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x60Fu,
    "UnregisterWindowMessageService");
  if ( this->_windowMessageService.ptr_ )
  {
    Myfirst = this->_windowMessageServiceCallbackCookies._Myfirst;
    Mylast = this->_windowMessageServiceCallbackCookies._Mylast;
    while ( Myfirst != Mylast )
      this->_windowMessageService.ptr_->Unregister(this->_windowMessageService.ptr_, *Myfirst++);
    this->_windowMessageServiceCallbackCookies._Mylast = this->_windowMessageServiceCallbackCookies._Myfirst;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_windowMessageService);
  }
  return 0LL;
}
