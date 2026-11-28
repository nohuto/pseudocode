/*
 * XREFs of ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18022567C
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1802255D8 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046C24 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned __int64 a2)
{
  _WORD *v3; // rdi
  _DWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  __m128i v11; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v13[784]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v14[4]; // [rsp+378h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v12[1] = -2LL;
  v12[0] = a2;
  v3 = (_WORD *)((char *)this + 152);
  if ( *((_WORD *)this + 76) <= 1u || a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * (unsigned __int16)*v3 - 16) )
  {
    v9 = *((_QWORD *)this + 16);
    v10 = (unsigned __int16)*v3;
    if ( v10 < (*((_QWORD *)this + 17) - v9) >> 3 && a2 >= *(_QWORD *)(v9 + 8 * v10) )
      return 1;
  }
  else
  {
    v11.m128i_i64[0] = (__int64)L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0";
    v11.m128i_i64[1] = 45LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v13,
      (__int128 *)v11.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v11.m128i_i64[0] = (__int64)L"Index";
    v11.m128i_i64[1] = 5LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v13, v14, &v11, (__int64)v3);
    v11.m128i_i64[0] = (__int64)L"Threshold";
    v11.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v13,
      v14,
      &v11,
      *((_QWORD *)this + 16) - 16LL + 8LL * (unsigned __int16)*v3);
    v11.m128i_i64[0] = (__int64)L"TriggerCount";
    v11.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v13, v14, &v11, (__int64)v12);
    v11 = 0LL;
    v4 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)v12,
                     (unsigned __int8 **)&v11);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
           *v4,
           v5,
           v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
        (const char *)(unsigned int)v7);
    --*v3;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
  }
  return 0;
}
