/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800C0294
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BE518 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z @ 0x1800BD9C0 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo **__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
        SystemSettings::NotificationsDataModel::TrayScaInfo **a1,
        int *a2,
        int *a3,
        char *a4,
        struct _GUID *a5)
{
  SystemSettings::NotificationsDataModel::TrayScaInfo *v9; // rax
  char v10; // r9
  int v11; // r8d
  int v12; // edx
  SystemSettings::NotificationsDataModel::TrayScaInfo *v13; // rdi
  struct _GUID v15; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  v9 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)operator new(
                                                                0x48uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v15 = *a5;
    v13 = SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(v9, v12, v11, v10, &v15);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::TrayScaInfo *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v13;
  }
  return a1;
}
