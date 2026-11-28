/*
 * XREFs of ??$Make@VSystemIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVTrayScaInfo@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSystemIconListItem@NotificationsDataModel@SystemSettings@@@12@AEAPEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x18011E3DC
 * Callers:
 *     ?HandleNotification@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVTrayScaInfo@23@@Z @ 0x18011F6A0 (-HandleNotification@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVTrayScaInfo@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z @ 0x18011E808 (--0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::SystemIconListItem,SystemSettings::NotificationsDataModel::TrayScaInfo * &>(
        __int64 *a1,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo **a2)
{
  SystemSettings::NotificationsDataModel::SystemIconListItem *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = (SystemSettings::NotificationsDataModel::SystemIconListItem *)operator new(
                                                                       0x120uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v5;
  }
  return a1;
}
