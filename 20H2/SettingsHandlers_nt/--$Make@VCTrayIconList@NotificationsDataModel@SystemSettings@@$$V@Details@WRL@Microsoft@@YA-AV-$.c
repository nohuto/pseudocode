/*
 * XREFs of ??$Make@VCTrayIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconList@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800BB9E0
 * Callers:
 *     ?CreateInstance@CTrayIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800B8210 (-CreateInstance@CTrayIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataMo.c)
 * Callees:
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B9DB4 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::NotificationsDataModel::CTrayIconList **__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayIconList,>(
        SystemSettings::NotificationsDataModel::CTrayIconList **a1)
{
  SystemSettings::NotificationsDataModel::CTrayIconList *v2; // rax
  SystemSettings::NotificationsDataModel::CTrayIconList *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::NotificationsDataModel::CTrayIconList *)operator new(
                                                                  0x1F8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconList *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
