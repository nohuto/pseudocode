/*
 * XREFs of ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180133CC0
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180133A20 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801341E0 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AotSlot::IsRunningTraceExpired(Microsoft::Diagnostics::AotSlot *this)
{
  unsigned int *v2; // rax
  int v3; // eax
  unsigned __int64 TraceUtcRuntimeFiletime; // rbx
  _BYTE v6[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v8; // [rsp+50h] [rbp-B0h]
  __m128i v9; // [rsp+60h] [rbp-A0h]
  __m128i v10; // [rsp+70h] [rbp-90h]
  __int128 v11; // [rsp+80h] [rbp-80h] BYREF
  __m128i v12; // [rsp+90h] [rbp-70h] BYREF
  __m128i v13; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v14; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v15[984]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v16[3]; // [rsp+498h] [rbp+398h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+3E8h]

  if ( *((_BYTE *)this + 848) )
  {
    *(_QWORD *)&v8 = L"AotSlot_ExpireSoonTriggered_0";
    *((_QWORD *)&v8 + 1) = 29LL;
    v11 = v8;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v15,
      (__int64)&v11,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v9.m128i_i64[0] = (__int64)L"ScenarioId";
    v9.m128i_i64[1] = 10LL;
    v12 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v15, v16, &v12, (char *)this + 8);
    v7 = *((_QWORD *)this + 3);
    v10.m128i_i64[0] = (__int64)L"Hash";
    v10.m128i_i64[1] = 4LL;
    v13 = v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v15, v16, &v13, (char *)&v7);
    v14 = 0LL;
    v2 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                           v6,
                           &v14);
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
           *v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v3);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
    return 1;
  }
  else
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    return TraceUtcRuntimeFiletime > 10000000
                                   * (unsigned __int64)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1024);
  }
}
