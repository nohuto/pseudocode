/*
 * XREFs of ??0?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@QEAA@XZ @ 0x18033C6C4
 * Callers:
 *     ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x18033BB28 (--$MakeAndInitialize@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@$00$0A@UIActivationFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18008ECF4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@$00$0A@UIActivationFactory@@V.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  *(_QWORD *)a1 = &StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::`vftable';
  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                       + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1 + 8);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::`vftable';
  *(_DWORD *)(a1 + 40) = 4;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::`vftable'{for `StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>'};
  *(_QWORD *)(a1 + 8) = &StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>'};
  return a1;
}
