/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180182734
 * Callers:
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017F3B0 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180180BE0 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018239C (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180182940 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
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
  _DWORD *v12; // rdi
  _DWORD *v13; // rax
  _DWORD *v14; // rsi
  _DWORD *v15; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v16; // rcx
  DWORD CurrentThreadId; // eax
  __int128 v18; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3,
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
          (void *)v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180395700 + 72LL))(qword_180395700, a3);
      if ( v10 < 0 )
      {
        v11 = 199LL;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v12 = 0LL;
    DWORD2(v18) = a3;
    *(_QWORD *)&v18 = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
    v13 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = 0LL;
    v15 = v13;
    if ( v13 )
    {
      v16 = Microsoft::WRL::Details::ModuleBase::module_;
      v13[3] = 1;
      *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( v16 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v16 + 8LL))(v16);
      v12 = v15;
      *(_QWORD *)v15 = off_18027E468;
      v14 = v15;
      *((_OWORD *)v15 + 1) = v18;
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
    if ( v14 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
