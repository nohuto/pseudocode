/*
 * XREFs of ??$Make@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVCTrayAppInfo@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@@12@AEAPEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x180118FD8
 * Callers:
 *     ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z @ 0x18011AB60 (-HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z @ 0x180119A20 (--0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayIconListItem,SystemSettings::NotificationsDataModel::CTrayAppInfo * &>(
        __int64 *a1,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo **a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = (SystemSettings::NotificationsDataModel::CTrayIconListItem *)operator new(
                                                                      0x140uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::NotificationsDataModel::CTrayIconListItem::CTrayIconListItem(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v5;
  }
  return a1;
}
