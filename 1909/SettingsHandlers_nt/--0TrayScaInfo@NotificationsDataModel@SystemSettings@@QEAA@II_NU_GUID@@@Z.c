/*
 * XREFs of ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z @ 0x18011E8F4
 * Callers:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x18011E4D0 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 * Callees:
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1800ECDE0 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x18011F738 (-InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        int a2,
        int a3,
        char a4,
        struct _GUID *a5)
{
  Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(this);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 8) = a2;
  *((_QWORD *)this + 1) = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 9) = a3;
  *((_BYTE *)this + 58) = a4;
  *(struct _GUID *)((char *)this + 40) = *a5;
  SystemSettings::NotificationsDataModel::TrayScaInfo::InitializeIconState(this);
  return this;
}
