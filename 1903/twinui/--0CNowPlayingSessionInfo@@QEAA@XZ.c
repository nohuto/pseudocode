/*
 * XREFs of ??0CNowPlayingSessionInfo@@QEAA@XZ @ 0x180401240
 * Callers:
 *     ??$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCNowPlayingSessionInfo@@AEAPEAUHWND__@@AEAKAEAPEBG@Z @ 0x180401190 (--$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsof.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CNowPlayingSessionInfo::CNowPlayingSessionInfo(CNowPlayingSessionInfo *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > *v2; // rdi

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  Microsoft::WRL::FtmBase::FtmBase(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::INowPlayingSessionInfo::IUnknown::__vftable = (CNowPlayingSessionInfo_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::`vftable'{for `INowPlayingSessionInfo'};
  v2->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::INowPlayingSessionInfo::IUnknown::__vftable = (CNowPlayingSessionInfo_vtbl *)CNowPlayingSessionInfo::`vftable'{for `INowPlayingSessionInfo'};
  v2->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this->_spszDeviceId._pszStringData = 0LL;
  this->_spszDeviceId._cchStringData = 0LL;
  this->_spszDeviceId._cchStringDataCapacity = 0LL;
  this->_hwnd = 0LL;
  this->_dwPID = 0;
}
