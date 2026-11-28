/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x18028A700
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x180284DD0 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *Myfirst; // rbx
  unsigned int *Mylast; // rbp

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x612u,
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
