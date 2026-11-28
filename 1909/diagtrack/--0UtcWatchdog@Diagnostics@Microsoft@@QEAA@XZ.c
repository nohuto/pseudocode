/*
 * XREFs of ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BAE48
 * Callers:
 *     ??$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007AD24 (--$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUtcWatchdog@D.c)
 * Callees:
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180004CB0 (--0timed_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800325DC (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     ??0?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x180032620 (--0-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800ADEE8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  _QWORD ProviderId[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v15[224]; // [rsp+78h] [rbp-90h] BYREF

  v13 = -2LL;
  ProviderId[0] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWatchdog::`vftable';
  v11 = 3;
  v12 = *(_OWORD *)&off_18029F348;
  *(_OWORD *)&ProviderId[1] = *(_OWORD *)&off_18029F330;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v15,
         &v11,
         (__int128 *)&ProviderId[1],
         &v12,
         0);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
    v3,
    v4,
    v5);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 16));
  *((_QWORD *)this + 22) = 0LL;
  *((_WORD *)this + 92) = 0;
  *((_DWORD *)this + 47) = 600000;
  *((_DWORD *)this + 48) = 480000;
  *((_DWORD *)this + 49) = 180000;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = -1LL;
  *((_QWORD *)this + 33) = -1LL;
  *((_QWORD *)this + 34) = 0LL;
  v11 = 0;
  *(_OWORD *)&ProviderId[1] = *(_OWORD *)&off_180296F68;
  v12 = *(_OWORD *)&off_180296F78;
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v15,
         &v11,
         &v12,
         (__int128 *)&ProviderId[1],
         0);
  *((_DWORD *)this + 70) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
    v7,
    v8,
    v9);
  memset_0((char *)this + 288, 0, 0x78uLL);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 408));
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>((_QWORD *)this + 71);
  std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>((__int64)this + 584);
  *((_WORD *)this + 300) = 0;
  *((_BYTE *)this + 602) = 0;
  *(_OWORD *)&ProviderId[1] = *((_OWORD *)off_18037F0A0 - 1);
  xmmword_18037F0C0 = 0LL;
  if ( !EventRegister((LPCGUID)&ProviderId[1], (PENABLECALLBACK)TlgEnableCallback, &dword_18037F098, &qword_18037F0B8) )
    EventSetInformation(qword_18037F0B8, 2LL, off_18037F0A0, *(unsigned __int16 *)off_18037F0A0);
  *(_QWORD *)&v12 = L"Watchdog";
  *((_QWORD *)&v12 + 1) = 8LL;
  *(_OWORD *)&ProviderId[1] = v12;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)xmmword_180386340,
    (const void **)&ProviderId[1],
    this);
  return this;
}
