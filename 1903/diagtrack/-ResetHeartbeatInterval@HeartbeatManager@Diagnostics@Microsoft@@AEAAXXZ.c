/*
 * XREFs of ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B65AC
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B6420 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008CAF4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008E08C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1950 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800BEC34 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDD40 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  __int64 v1; // rcx
  unsigned __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  const GUID *v6; // r9
  const GUID *v7; // r8
  const GUID *v8; // r8
  const GUID *v9; // r9
  const GUID *v10; // r8
  const GUID *v11; // r9
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v13; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+68h] [rbp-A0h] BYREF
  int v15; // [rsp+78h] [rbp-90h]
  int v16; // [rsp+7Ch] [rbp-8Ch]
  __int64 v17; // [rsp+88h] [rbp-80h]
  _BYTE v18[224]; // [rsp+98h] [rbp-70h] BYREF
  __m128i pData; // [rsp+178h] [rbp+70h] BYREF
  ULONGLONG *p_UnbiasedTime; // [rsp+198h] [rbp+90h]
  int v21; // [rsp+1A0h] [rbp+98h]
  int v22; // [rsp+1A4h] [rbp+9Ch]
  __int128 *v23; // [rsp+1A8h] [rbp+A0h]
  __int64 p_pData; // [rsp+1B0h] [rbp+A8h]

  v17 = -2LL;
  LODWORD(UnbiasedTime) = 1800000;
  v13.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v13.m128i_i64[1] = 19LL;
  v14 = *(_OWORD *)&off_18029B148;
  pData = *(__m128i *)&off_18029B138;
  v1 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v18,
         (int *)&UnbiasedTime,
         (__int128 *)pData.m128i_i8,
         &v14,
         (__int128 *)v13.m128i_i8,
         0,
         0);
  v2 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v1);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v3,
    v4,
    v5);
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    *(_QWORD *)&v14 = UnbiasedTime;
    v13.m128i_i64[0] = UnbiasedTime + 10000 * v2;
    pData.m128i_i64[0] = (__int64)off_1802963E8;
    pData.m128i_i64[1] = (__int64)&v13;
    p_pData = (__int64)&pData;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180381300 + 1), &pData);
    if ( v13.m128i_i64[0] <= (unsigned __int64)v14 )
    {
      LODWORD(v2) = 60000;
      if ( hProvider > 1u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D650D, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    else
    {
      v2 = (v13.m128i_i64[0] - (__int64)v14) / 0x2710uLL;
      LODWORD(v6) = hProvider;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        LODWORD(UnbiasedTime) = v2;
        p_UnbiasedTime = &UnbiasedTime;
        v21 = 4;
        v22 = 0;
        v23 = &v14;
        p_pData = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D65B4, v7, v6, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
        LODWORD(v6) = hProvider;
      }
      if ( (unsigned int)v2 > 0x1B7740
        && (unsigned int)v6 > 1
        && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        LODWORD(UnbiasedTime) = v2;
        p_UnbiasedTime = &UnbiasedTime;
        v21 = 4;
        v22 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6558, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
    }
  }
  LODWORD(v14) = v2;
  DWORD1(v14) = v2;
  DWORD2(v14) = v2;
  HIDWORD(v14) = v2;
  v15 = v2;
  v16 = 60000;
  v13.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v13.m128i_i64[1] = 19LL;
  pData = v13;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180381230, (__int128 *)pData.m128i_i8);
  v13.m128i_i64[0] = (__int64)L"HeartBeatTimer";
  v13.m128i_i64[1] = 14LL;
  pData = v13;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&pData, &v14);
  pData = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
    xmmword_1803812E0,
    (__int128 *)pData.m128i_i8,
    (__int64)&v14);
  pData = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803812E0, &pData, 1);
}
