/*
 * XREFs of ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F3C20
 * Callers:
 *     ??$make_unique@VRemoteAggregatorManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VRemoteAggregatorManager@Diagnostics@Microsoft@@U?$default_delete@VRemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006F63C (--$make_unique@VRemoteAggregatorManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VR.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@2@XZ @ 0x18004C2AC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AD8 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A6698 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B1540 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6088 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800F6FB0 (-_Reallocate_exactly@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEv.c)
 */

// Hidden C++ exception states: #wind=24
Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  _QWORD *v2; // r14
  __int64 OneSettingsConfig; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  unsigned __int64 v11; // rcx
  ULONGLONG UnbiasedTime; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v14; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h]
  __int64 v16; // [rsp+48h] [rbp-C0h]
  Microsoft::Diagnostics::RemoteAggregatorManager *v17; // [rsp+50h] [rbp-B8h]
  _BYTE v18[224]; // [rsp+58h] [rbp-B0h] BYREF

  v16 = -2LL;
  v17 = this;
  v2 = (_QWORD *)((char *)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  LODWORD(UnbiasedTime) = 120000;
  *((_QWORD *)&v14 + 1) = L"RemoteAggregatorManager_FlushTimerMillis";
  v15 = 40LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 16,
    (int *)&UnbiasedTime,
    (__int128 *)((char *)&v14 + 8),
    0);
  LODWORD(UnbiasedTime) = 480000;
  *((_QWORD *)&v14 + 1) = L"RemoteAggregatorManager_FlushTimerDelayMillis";
  v15 = 45LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 240,
    (int *)&UnbiasedTime,
    (__int128 *)((char *)&v14 + 8),
    0);
  LODWORD(UnbiasedTime) = 540000;
  *((_QWORD *)&v14 + 1) = L"RemoteAggregatorManager_StartupDelay";
  v15 = 36LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 464,
    (int *)&UnbiasedTime,
    (__int128 *)((char *)&v14 + 8),
    0);
  LODWORD(UnbiasedTime) = 60000;
  *((_QWORD *)&v14 + 1) = L"RemoteAggregatorManager_RecoverDelay";
  v15 = 36LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 688,
    (int *)&UnbiasedTime,
    (__int128 *)((char *)&v14 + 8),
    0);
  LODWORD(UnbiasedTime) = 16;
  *((_QWORD *)&v14 + 1) = L"RemoteAggregatorManager_FlushBufferThreshold";
  v15 = 44LL;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (__int64)v18,
                        (int *)&UnbiasedTime,
                        (__int128 *)((char *)&v14 + 8),
                        0);
  *((_DWORD *)this + 228) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v4,
    v5,
    v6);
  LODWORD(UnbiasedTime) = 5000;
  *((_QWORD *)&v14 + 1) = L"RemoteAggregatorManager_EventBufferMaxCap";
  v15 = 41LL;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
         (__int64)v18,
         (int *)&UnbiasedTime,
         (__int128 *)((char *)&v14 + 8),
         0);
  *((_DWORD *)this + 229) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v8,
    v9,
    v10);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 952));
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1064));
  *((_QWORD *)this + 148) = 0LL;
  *((_QWORD *)this + 147) = &Microsoft::Diagnostics::UtcInternalApiWrapper::`vftable';
  *((_QWORD *)this + 149) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1200), 258);
  *((_BYTE *)this + 1280) = 0;
  *((_QWORD *)this + 161) = 0LL;
  *((_DWORD *)this + 324) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304), 258);
  *((_BYTE *)this + 1384) = 0;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *((_QWORD *)this + 174) = UnbiasedTime / 0x2710;
  _Mtx_init_in_situ((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400), 258);
  *((_BYTE *)this + 1480) = 0;
  *((_QWORD *)this + 186) = 0LL;
  *((_QWORD *)this + 187) = 0LL;
  *((_QWORD *)this + 188) = 0LL;
  *((_BYTE *)this + 1512) = 0;
  *((_DWORD *)this + 379) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520), 258);
  *((_QWORD *)this + 200) = 0LL;
  *((_QWORD *)this + 201) = 0LL;
  *((_QWORD *)this + 202) = 0LL;
  *((_QWORD *)this + 203) = 0LL;
  *((_QWORD *)this + 204) = 0LL;
  *((_DWORD *)this + 410) = 0;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *((_QWORD *)this + 206) = UnbiasedTime;
  _Mtx_init_in_situ((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1656), 258);
  UnbiasedTime = (ULONGLONG)this + 1736;
  *((_QWORD *)this + 217) = 0LL;
  *((_QWORD *)this + 218) = 0LL;
  *((_QWORD *)this + 217) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Buyheadnode();
  v11 = *((unsigned int *)this + 228);
  if ( v11 > (*((_QWORD *)this + 188) - *((_QWORD *)this + 186)) / 24LL )
    std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Reallocate_exactly((char *)this + 1488, (unsigned int)v11);
  *((_QWORD *)&v14 + 1) = L"Aggregator";
  v15 = 10LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)xmmword_180381230,
    (const void **)&v14 + 1,
    v2);
  Microsoft::Diagnostics::RemoteAggregatorManager::LoadTriggerCriteria(this);
  return this;
}
