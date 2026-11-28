/*
 * XREFs of ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C6F90
 * Callers:
 *     ??$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085BF0 (--$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUtcWatchdog@D.c)
 * Callees:
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180004BB0 (--0timed_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??0?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA@XZ @ 0x1800323F4 (--0-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAA@XZ.c)
 *     ??0?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180032418 (--0-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$allocator@U-$pai.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  struct Microsoft::Diagnostics::ISettingReceiver *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[5]; // [rsp+40h] [rbp-C8h] BYREF
  __m128i ProviderId_8; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[224]; // [rsp+78h] [rbp-90h] BYREF

  v12[3] = -2LL;
  v12[4] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWatchdog::`vftable';
  v11 = 3;
  *(_OWORD *)&v12[1] = *(_OWORD *)&off_18026F220;
  ProviderId_8 = *(__m128i *)&off_18026EBA0;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
         &v11,
         &ProviderId_8,
         (__int128 *)&v12[1],
         0);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
    v3,
    v4,
    v5);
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
  v11 = 0;
  ProviderId_8 = *(__m128i *)&off_180267D80;
  *(_OWORD *)&v12[1] = *(_OWORD *)&off_180267D70;
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
         &v11,
         (__m128i *)&v12[1],
         (__int128 *)ProviderId_8.m128i_i8,
         0);
  *((_DWORD *)this + 74) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
    v7,
    v8,
    v9);
  memset_0((char *)this + 304, 0, 0x78uLL);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 424));
  std::map<unsigned long,std::stack<unsigned __int64>>::map<unsigned long,std::stack<unsigned __int64>>((__int64)this + 584);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 600));
  *((_BYTE *)this + 760) = 0;
  std::map<unsigned long,unsigned long>::map<unsigned long,unsigned long>((__int64)this + 768);
  *((_WORD *)this + 392) = 0;
  ProviderId_8 = *((__m128i *)off_18033E0A0 - 1);
  xmmword_18033E0C0 = 0LL;
  if ( !EventRegister((LPCGUID)&ProviderId_8, (PENABLECALLBACK)TlgEnableCallback, &dword_18033E098, &qword_18033E0B8) )
    EventSetInformation(qword_18033E0B8, 2LL, off_18033E0A0, *(unsigned __int16 *)off_18033E0A0);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, this);
  return this;
}
