/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801B5800
 * Callers:
 *     ?SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180072980 (-SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B4560 (-SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B45D0 (-SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B4710 (-SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B49C0 (-SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B4A00 (-SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B4A20 (-SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180072E3C (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801B549C (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?Notify@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TaskbarSettingsNotification@Taskbar@3@@Z @ 0x1801B56BC (-Notify@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned __int8 a3)
{
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // esi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  LSTATUS v14; // ebx
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  __int64 v17; // rdx
  WPARAM v18; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *pvData; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v21; // [rsp+68h] [rbp+38h] BYREF

  pvData = a1;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      89LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  if ( !a2 )
  {
    v18 = 2LL;
    goto LABEL_32;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    v18 = 4LL;
LABEL_32:
    SendMessageW(qword_18036BEA0, 0x5CAu, v18, a3);
    return 0LL;
  }
  v10 = v9 - 3;
  if ( !v10 )
  {
    LODWORD(pvData) = a3;
    v14 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MMTaskbarEnabled",
            4u,
            &pvData,
            4u);
    if ( v14 < 0 )
    {
      v15 = 103LL;
      goto LABEL_27;
    }
    v21 = 0;
    goto LABEL_29;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    LODWORD(pvData) = a3;
    v16 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"TaskbarSmallIcons",
            4u,
            &pvData,
            4u);
    if ( v16 )
    {
      v17 = 113LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v17,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v16);
    }
    v21 = 1;
LABEL_29:
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Notify(
      (__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
      &v21);
    return 0LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
    if ( v14 < 0 )
    {
      v15 = 124LL;
      goto LABEL_27;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18036BEB0 + 32LL))(qword_18036BEB0, a3);
    if ( v14 < 0 )
    {
      v15 = 125LL;
      goto LABEL_27;
    }
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    LODWORD(pvData) = a3;
    v16 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
            L"ShoulderTap",
            4u,
            &pvData,
            4u);
    if ( v16 )
    {
      v17 = 132LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v17,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v16);
    }
    v21 = 4;
    goto LABEL_29;
  }
  if ( v13 == 1 )
  {
    v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
    if ( v14 < 0 )
    {
      v15 = 141LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18036BEB0 + 48LL))(qword_18036BEB0, a3);
    if ( v14 < 0 )
    {
      v15 = 142LL;
      goto LABEL_27;
    }
  }
  return 0LL;
}
