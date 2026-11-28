/*
 * XREFs of ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18020DD80
 * Callers:
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180208EE0 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x1802090B4 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020B49C (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18004A620 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo,>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx
  Windows::Internal::Details::Git *v4; // rcx

  *a1 = 0LL;
  v2 = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x88uLL);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo>::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
    *((_QWORD *)v3 + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *((_QWORD *)v3 + 3) = 1LL;
    if ( v4 )
      (*(void (__fastcall **)(Windows::Internal::Details::Git *))(*(_QWORD *)v4 + 8LL))(v4);
    *(_QWORD *)v3 = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
    *((_DWORD *)v3 + 10) = 0;
    *((_QWORD *)v3 + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *((_QWORD *)v3 + 4) = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
    *((_DWORD *)v3 + 11) = Windows::Internal::Details::Git::Acquire(v4);
    *((_QWORD *)v3 + 4) = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 48), 0, 0);
    *((_QWORD *)v3 + 11) = 0LL;
    *((_QWORD *)v3 + 12) = 0LL;
    *((_QWORD *)v3 + 13) = 0LL;
    *((_QWORD *)v3 + 14) = 0LL;
    *((_DWORD *)v3 + 30) = -1;
    *((_QWORD *)v3 + 16) = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
