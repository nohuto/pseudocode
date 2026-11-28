/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801E0818
 * Callers:
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005C860 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DFA00 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x18005CD0C (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___ @ 0x1801E0448 (Windows--Internal--ComTaskPool--QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801E057C (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned int a3)
{
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // edi
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      179LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  v9 = a2 - 2;
  if ( v9 )
  {
    if ( v9 == 7 )
    {
      v10 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
      if ( v10 < 0 )
      {
        v11 = 198LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803E6300 + 72LL))(qword_1803E6300, a3);
      if ( v10 < 0 )
      {
        v11 = 199LL;
        goto LABEL_7;
      }
    }
  }
  else
  {
    DWORD2(v12) = a3;
    *(_QWORD *)&v12 = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
    Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___((__int64)v6, &v12);
  }
  return 0LL;
}
