/*
 * XREFs of ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801A2210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180190EE8 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AotSlot::IsRunningTraceExpired(Microsoft::Diagnostics::AotSlot *this)
{
  _DWORD *v2; // rax
  int v3; // eax
  unsigned __int64 TraceUtcRuntimeFiletime; // rbx
  char v6; // [rsp+28h] [rbp-E0h]
  char v7; // [rsp+30h] [rbp-D8h]
  __int64 v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v10; // [rsp+58h] [rbp-B0h]
  __m128i v11; // [rsp+68h] [rbp-A0h]
  __m128i v12; // [rsp+78h] [rbp-90h]
  __int64 v13; // [rsp+88h] [rbp-80h]
  __int128 v14; // [rsp+98h] [rbp-70h] BYREF
  __m128i v15; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v16; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v17; // [rsp+C8h] [rbp-40h] BYREF
  int v18[246]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v19[3]; // [rsp+4B0h] [rbp+3A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v13 = -2LL;
  if ( *((_BYTE *)this + 848) )
  {
    *(_QWORD *)&v10 = L"AotSlot_ExpireSoonTriggered_0";
    *((_QWORD *)&v10 + 1) = 29LL;
    v14 = v10;
    v7 = 0;
    v6 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v18,
      (unsigned int)&v14,
      0x1000000,
      0,
      v6,
      v7,
      0);
    v11.m128i_i64[0] = (__int64)L"ScenarioId";
    v11.m128i_i64[1] = 10LL;
    v15 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v15, (__int64)this + 8);
    v9 = *((_QWORD *)this + 3);
    v12.m128i_i64[0] = (__int64)L"Hash";
    v12.m128i_i64[1] = 4LL;
    v16 = v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v18, v19, &v16, (__int64)&v9);
    v17 = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v8,
           (__int64)&v17);
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
           *v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        37LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v3);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
    return 1;
  }
  else
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    return TraceUtcRuntimeFiletime > 10000000
                                   * (unsigned __int64)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1024);
  }
}
