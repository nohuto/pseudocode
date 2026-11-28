/*
 * XREFs of ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A7FB4
 * Callers:
 *     ??$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070E50 (--$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUtcWatchdog@D.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180005F94 (--0timed_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??0?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA@XZ @ 0x1800242E8 (--0-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAA@XZ.c)
 *     ??0?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18002430C (--0-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$allocator@U-$pai.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  struct Microsoft::Diagnostics::ISettingReceiver *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  Microsoft::Diagnostics::UtcWatchdog *v13; // [rsp+40h] [rbp-C0h]
  GUID ProviderId; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v15[5]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v16[224]; // [rsp+90h] [rbp-70h] BYREF

  v12 = -2LL;
  v13 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWatchdog::`vftable';
  std::wstring::wstring((char *)v15, L"MaxWatchdogCrashesPerBootSession");
  std::wstring::wstring((char *)&ProviderId, L"%DiagtrackRegistryRoot%");
  v11 = 3;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
         &v11,
         &ProviderId,
         v15,
         0);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    v3,
    v4,
    v5);
  std::wstring::_Tidy_deallocate((__int64)&ProviderId);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 16));
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 47) = 600000;
  *((_DWORD *)this + 48) = 480000;
  *((_DWORD *)this + 49) = 900000;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = -1LL;
  *((_QWORD *)this + 35) = -1LL;
  std::wstring::wstring((char *)&ProviderId, L"WatchdogCrashCount");
  std::wstring::wstring((char *)v15, L"%DiagtrackRegistryRoot%\\Volatile");
  v11 = 0;
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
         &v11,
         v15,
         &ProviderId,
         0);
  *((_DWORD *)this + 74) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    v7,
    v8,
    v9);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)&ProviderId);
  memset_0((char *)this + 304, 0, 0x78uLL);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 424));
  std::map<unsigned long,std::stack<unsigned __int64>>::map<unsigned long,std::stack<unsigned __int64>>((__int64)this + 584);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 600));
  *((_BYTE *)this + 760) = 0;
  std::map<unsigned long,unsigned long>::map<unsigned long,unsigned long>((__int64)this + 768);
  *((_WORD *)this + 392) = 0;
  ProviderId = (GUID)*((_OWORD *)off_1802D03D8 - 1);
  qword_1802D03F8 = 0LL;
  qword_1802D0400 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1802D03D0, &qword_1802D03F0) )
    EventSetInformation(qword_1802D03F0, 2LL, off_1802D03D8, *(unsigned __int16 *)off_1802D03D8);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, this);
  return this;
}
