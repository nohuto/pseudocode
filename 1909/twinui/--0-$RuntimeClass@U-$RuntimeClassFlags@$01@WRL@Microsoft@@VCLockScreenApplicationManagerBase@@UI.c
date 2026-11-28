/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@WRL@Microsoft@@QEAA@XZ @ 0x1802A6838
 * Callers:
 *     ??$MakeAndInitialize@VCLockScreenApplicationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802A6794 (--$MakeAndInitialize@VCLockScreenApplicationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180021B14 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)a1);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 8));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &CLockScreenApplicationManagerBase::`vftable';
  *(_QWORD *)(a1 + 8) = &CLockScreenApplicationManagerBase::`vftable'{for `ILockScreenApplicationUtil'};
  *(_QWORD *)(a1 + 16) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 64));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vftable'{for `Microsoft::WRL::Details::Selector<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>>'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vftable'{for `ILockScreenApplicationUtil'};
  *(_QWORD *)(a1 + 16) = &CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(a1 + 64) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenContentionFlyout>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>>'};
  *(_DWORD *)(a1 + 76) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
