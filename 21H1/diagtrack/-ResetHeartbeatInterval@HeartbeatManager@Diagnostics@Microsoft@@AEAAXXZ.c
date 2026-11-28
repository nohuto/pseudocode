/*
 * XREFs of ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E3388
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E320C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800055B4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180018BB0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180018E40 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2928 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2E70 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3078 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800E3E8C (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013E520 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  __int16 v1; // cx
  __int16 v2; // dx
  __int16 v3; // ax
  unsigned __int64 v4; // rbx
  Microsoft::Diagnostics::SystemStateManager *v5; // rdi
  std::_Mutex_base *v6; // rbx
  __int64 Timer; // rax
  ULONGLONG UbiTime; // r14
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v16; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h]
  __m128i v19; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v20[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v21[224]; // [rsp+D8h] [rbp-30h] BYREF

  v16.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v16.m128i_i64[1] = 19LL;
  v1 = 0;
  v2 = 1;
  v3 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v1 = 3;
    v2 = 0;
    v3 = 1;
  }
  v17 = *(_OWORD *)&off_1802CE8B0;
  v19 = *(__m128i *)&off_1802CE8C0;
  LOWORD(v15) = v3;
  WORD1(v15) = v2;
  WORD2(v15) = v1;
  v14 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v21,
    1800000,
    (unsigned int)&v15,
    (unsigned int)&v19,
    (__int64)&v17,
    0,
    (__int64)&v16,
    v14,
    v15);
  v4 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v21);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v21);
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    *(_QWORD *)&v17 = UbiTime + 10000 * v4;
    v20[0] = off_1802D1D80;
    v20[1] = &v17;
    v20[7] = v20;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_1803808B0, v20);
    if ( (unsigned __int64)v17 <= UbiTime )
    {
      LODWORD(v4) = 60000;
      if ( *(_DWORD *)&CallbackContext > 1u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180322B60);
    }
    else
    {
      v4 = ((unsigned __int64)v17 - UbiTime) / 0x2710;
      LODWORD(v9) = *(_DWORD *)&CallbackContext;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      {
        v16.m128i_i64[0] = UbiTime;
        LODWORD(v15) = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v10,
          byte_180322C07,
          v9,
          v11,
          (__int64)&v15,
          (__int64)&v16);
        LODWORD(v9) = *(_DWORD *)&CallbackContext;
      }
      if ( (unsigned int)v4 > 0x1B7740 && (unsigned int)v9 > 1 && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      {
        LODWORD(v15) = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_180322BAB,
          v12,
          v13,
          (__int64)&v15);
      }
    }
  }
  LODWORD(v17) = v4;
  DWORD1(v17) = v4;
  DWORD2(v17) = v4;
  HIDWORD(v17) = v4;
  v18 = (unsigned int)v4 | 0xEA6000000000LL;
  v16.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v16.m128i_i64[1] = 19LL;
  v19 = v16;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, (__int128 *)v19.m128i_i8, (__int64)&v17);
  v16.m128i_i64[0] = (__int64)L"HeartBeatTimer";
  v16.m128i_i64[1] = 14LL;
  v19 = v16;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings((__int128 *)v19.m128i_i8, (__int64)&v17);
  v5 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_180380880 + 1);
  v6 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180380880 + 1) + 8LL);
  v19.m128i_i64[0] = *((_QWORD *)&xmmword_180380880 + 1) + 8LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180380880 + 1) + 8LL));
  v19.m128i_i8[8] = 1;
  v16 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer((__int64)v5, &v16);
  *(_OWORD *)(Timer + 40) = v17;
  *(_QWORD *)(Timer + 56) = v18;
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  std::_Mutex_base::unlock(v6);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v5);
  v19 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880 + 1),
    &v19,
    1);
}
