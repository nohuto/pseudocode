/*
 * XREFs of ??0ExternalResourceMapperResult@@QEAA@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x1802270DC
 * Callers:
 *     ??$Make@VExternalResourceMapperResult@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalResourceMapperResult@@@12@$$QEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180227020 (--$Make@VExternalResourceMapperResult@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Det.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180032DC0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

ExternalResourceMapperResult *__fastcall ExternalResourceMapperResult::ExternalResourceMapperResult(
        ExternalResourceMapperResult *this,
        struct Windows::Internal::Feedback::IResourceMapperResult *a2)
{
  _QWORD *v2; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx

  v2 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((ExternalResourceMapperResult *)((char *)this + 8));
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `IResourceMapperResult'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = 1;
  if ( v5 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)this = &ExternalResourceMapperResult::`vftable'{for `IResourceMapperResult'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Feedback::IResourceMapperResult *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
