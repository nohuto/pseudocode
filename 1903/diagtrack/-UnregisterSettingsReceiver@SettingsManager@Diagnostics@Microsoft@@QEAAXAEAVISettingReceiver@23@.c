/*
 * XREFs of ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408
 * Callers:
 *     ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003D314 (--1OsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AB54 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180072E7C (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008A634 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AEEA8 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0D18 (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0F50 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B106C (--1-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B1188 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D3C (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E9154 (--1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ @ 0x1800F4730 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010B2B8 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A50B0 (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DF7A0 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180211BA8 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  void **v4; // rax
  struct Microsoft::Diagnostics::ISettingReceiver **i; // rbx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  struct Microsoft::Diagnostics::ISettingReceiver *v10; // [rsp+30h] [rbp-68h] BYREF
  _Mtx_t v11; // [rsp+38h] [rbp-60h] BYREF
  char v12; // [rsp+40h] [rbp-58h]
  __int64 v13; // [rsp+48h] [rbp-50h]
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  struct Microsoft::Diagnostics::ISettingReceiver **v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v13 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v4 = (void **)*((_QWORD *)this + 1);
  for ( i = (struct Microsoft::Diagnostics::ISettingReceiver **)*v4;
        i != (struct Microsoft::Diagnostics::ISettingReceiver **)v4 && i[6] != a2;
        i = (struct Microsoft::Diagnostics::ISettingReceiver **)*i )
  {
    ;
  }
  *(_QWORD *)i[1] = *i;
  *((_QWORD *)*i + 1) = i[1];
  --*((_QWORD *)this + 2);
  std::wstring::_Tidy_deallocate((__int64)(i + 2));
  std::_Deallocate<16,0>(i, 0x38uLL);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
  {
    v10 = a2;
    v15 = &v10;
    v16 = 8;
    v17 = 0;
    TlgWrite(v6, &unk_1802D557D, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
