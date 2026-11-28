/*
 * XREFs of ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DB3AC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180069620 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800CE268 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800CE76C (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153398 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x180155348 (--0-$map@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@ULessGuid@@V-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801DD040 (-_Reallocate_exactly@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEv.c)
 */

// Hidden C++ exception states: #wind=26
Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  char *v2; // rsi
  __int64 OneSettingsConfig; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  unsigned __int64 v11; // rcx
  int v13[4]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v14; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager *v15; // [rsp+40h] [rbp-C0h]
  wil::details *v16[28]; // [rsp+50h] [rbp-B0h] BYREF

  v15 = this;
  v2 = (char *)this + 8;
  *(_QWORD *)this = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  v14.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_FlushTimerMillis";
  v14.m128i_i64[1] = 40LL;
  v13[0] = 120000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 16,
    v13,
    (__int128 *)v14.m128i_i8,
    0);
  v14.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_FlushTimerDelayMillis";
  v14.m128i_i64[1] = 45LL;
  v13[0] = 480000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 240,
    v13,
    (__int128 *)v14.m128i_i8,
    0);
  v14.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_StartupDelay";
  v14.m128i_i64[1] = 36LL;
  v13[0] = 540000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 464,
    v13,
    (__int128 *)v14.m128i_i8,
    0);
  v14.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_RecoverDelay";
  v14.m128i_i64[1] = 36LL;
  v13[0] = 60000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 688,
    v13,
    (__int128 *)v14.m128i_i8,
    0);
  v14.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_FlushBufferThreshold";
  v14.m128i_i64[1] = 44LL;
  v13[0] = 16;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (__int64)v16,
                        v13,
                        (__int128 *)v14.m128i_i8,
                        0);
  *((_DWORD *)this + 228) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v16, v4, v5, v6);
  v14.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_EventBufferMaxCap";
  v14.m128i_i64[1] = 41LL;
  v13[0] = 5000;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
         (__int64)v16,
         v13,
         (__int128 *)v14.m128i_i8,
         0);
  *((_DWORD *)this + 229) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v16, v8, v9, v10);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
  *((_QWORD *)this + 128) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1032));
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1144));
  *((_QWORD *)this + 158) = 0LL;
  *((_QWORD *)this + 157) = &Microsoft::Diagnostics::UtcInternalApiWrapper::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1272));
  *((_QWORD *)this + 169) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1360));
  *((_BYTE *)this + 1440) = 0;
  *((_QWORD *)this + 181) = 0LL;
  *((_DWORD *)this + 364) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
  *((_BYTE *)this + 1544) = 0;
  *((_QWORD *)this + 194) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  *((_BYTE *)this + 1640) = 0;
  *((_QWORD *)this + 206) = 0LL;
  *((_QWORD *)this + 207) = 0LL;
  *((_QWORD *)this + 208) = 0LL;
  *((_BYTE *)this + 1672) = 0;
  *((_DWORD *)this + 419) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
  *((_QWORD *)this + 220) = 0LL;
  *((_QWORD *)this + 221) = 0LL;
  *((_QWORD *)this + 222) = 0LL;
  *((_QWORD *)this + 223) = 0LL;
  *((_QWORD *)this + 224) = 0LL;
  *((_DWORD *)this + 450) = 0;
  *((_QWORD *)this + 226) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1816));
  std::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>((__int64 *)this + 237);
  v11 = *((unsigned int *)this + 228);
  if ( v11 > (*((_QWORD *)this + 208) - *((_QWORD *)this + 206)) / 24LL )
    std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Reallocate_exactly((char *)this + 1648, (unsigned int)v11);
  v14.m128i_i64[0] = (__int64)L"Aggregator";
  v14.m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_180382968, &v14, (__int64)v2);
  Microsoft::Diagnostics::RemoteAggregatorManager::LoadTriggerCriteria(this);
  return this;
}
