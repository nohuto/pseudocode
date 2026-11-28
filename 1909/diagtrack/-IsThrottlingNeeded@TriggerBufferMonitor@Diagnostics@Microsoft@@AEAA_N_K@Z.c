/*
 * XREFs of ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18024552C
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180245488 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046DF4 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned __int64 a2)
{
  _WORD *v3; // rdi
  _DWORD *v4; // rax
  int v5; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  __m128i v9; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v10[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v11[246]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v12[3]; // [rsp+440h] [rbp+338h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v10[1] = -2LL;
  v10[0] = a2;
  v3 = (_WORD *)((char *)this + 152);
  if ( *((_WORD *)this + 76) <= 1u || a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * (unsigned __int16)*v3 - 16) )
  {
    v7 = *((_QWORD *)this + 16);
    v8 = (unsigned __int16)*v3;
    if ( v8 < (*((_QWORD *)this + 17) - v7) >> 3 && a2 >= *(_QWORD *)(v7 + 8 * v8) )
      return 1;
  }
  else
  {
    v9.m128i_i64[0] = (__int64)L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0";
    v9.m128i_i64[1] = 45LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v11,
      (__int128 *)v9.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v9.m128i_i64[0] = (__int64)L"Index";
    v9.m128i_i64[1] = 5LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v11, v12, &v9, (__int64)v3);
    v9.m128i_i64[0] = (__int64)L"Threshold";
    v9.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v11,
      v12,
      &v9,
      *((_QWORD *)this + 16) - 16LL + 8LL * (unsigned __int16)*v3);
    v9.m128i_i64[0] = (__int64)L"TriggerCount";
    v9.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v11, v12, &v9, (__int64)v10);
    v9 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           v10,
           (__int64)&v9);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
        (const char *)(unsigned int)v5);
    --*v3;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
  }
  return 0;
}
