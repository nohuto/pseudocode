/*
 * XREFs of ??0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x180141A70
 * Callers:
 *     ??0?$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@234@@WRL@Microsoft@@QEAA@XZ @ 0x1801417D0 (--0-$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFly.c)
 *     ??0?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801418DC (--0-$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsof.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001EAD0 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180030E58 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Windows::ApplicationModel::Actions::CActionActivationInfoBase *__fastcall Windows::ApplicationModel::Actions::CActionActivationInfoBase::CActionActivationInfoBase(
        Windows::ApplicationModel::Actions::CActionActivationInfoBase *this)
{
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::ApplicationModel::Actions::CActionActivationInfoBase *)((char *)this + 8));
  *((_QWORD *)this + 2) = &CWRLObjectWithGITSite::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  Microsoft::WRL::FtmBase::FtmBase((Windows::ApplicationModel::Actions::CActionActivationInfoBase *)((char *)this + 56));
  *(_QWORD *)this = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 7) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 12) = 0LL;
  return this;
}
