/*
 * XREFs of ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EC410
 * Callers:
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EC31C (--0-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettin.c)
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z @ 0x18011DBC4 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z.c)
 *     ??0CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18011FC8C (--0CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x180215410 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(_QWORD *a1)
{
  a1[3] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `IInspectable'};
  a1[1] = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
