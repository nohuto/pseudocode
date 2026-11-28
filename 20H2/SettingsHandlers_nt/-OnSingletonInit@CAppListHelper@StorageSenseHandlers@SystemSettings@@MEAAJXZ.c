/*
 * XREFs of ?OnSingletonInit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAJXZ @ 0x18020C500
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonInit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  __int64 v5; // rcx

  *((_BYTE *)this + 272) = 0;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *v2 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback>::`vftable';
    v2[1] = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable'{for `IWeakReferenceSource'};
    v2[2] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::IAppFilterCallback>'};
    v2[4] = 1LL;
    if ( v4 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    v2[5] = 0LL;
    v2[6] = 0LL;
    *((_DWORD *)v2 + 14) = 0;
    *((_WORD *)v2 + 30) = 0;
    *v2 = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable';
    v2[8] = 0LL;
    v2[9] = 0LL;
    v2[10] = 0LL;
    v2[1] = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable'{for `IWeakReferenceSource'};
    v2[2] = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::IAppFilterCallback>'};
    v3 = v2;
  }
  v5 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = v3;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v3 = (_QWORD *)*((_QWORD *)this + 25);
  }
  return v3 == 0LL ? 0x8007000E : 0;
}
