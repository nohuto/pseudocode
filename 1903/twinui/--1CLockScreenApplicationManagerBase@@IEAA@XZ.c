/*
 * XREFs of ??1CLockScreenApplicationManagerBase@@IEAA@XZ @ 0x1802A7AA4
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802A7B00 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLockScreenApplicationManagerBase::~CLockScreenApplicationManagerBase(
        CLockScreenApplicationManagerBase *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > *v1; // rbx
  IBackgroundTaskCapability *pBackgroundTaskCapability; // rdx

  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::ILockScreenApplicationManager::IUnknown::__vftable = (CLockScreenApplicationManagerBase_vtbl *)CLockScreenApplicationManagerBase::`vftable';
  v1 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::ILockScreenApplicationUtil::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>_vtbl *)CLockScreenApplicationManagerBase::`vftable'{for `ILockScreenApplicationUtil'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > >::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >_vtbl *)Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  pBackgroundTaskCapability = this->_pBackgroundTaskCapability;
  this->_pBackgroundTaskCapability = 0LL;
  if ( pBackgroundTaskCapability )
    pBackgroundTaskCapability->Release(pBackgroundTaskCapability);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(v1);
}
