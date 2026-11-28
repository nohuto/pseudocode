/*
 * XREFs of ??0?$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C79B0
 * Callers:
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x1800C7D1C (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800220A0 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002C790 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)a1);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 1));
  *a1 = &Windows::ApplicationModel::Actions::CActionArgsImpl::`vftable'{for `Windows::ApplicationModel::Actions::IActionArgs'};
  a1[1] = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 9));
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 10));
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 11));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::`vftable'{for `Windows::ApplicationModel::Actions::IActionArgs'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  a1[11] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::`vftable';
  a1[13] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
