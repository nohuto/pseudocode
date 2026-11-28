/*
 * XREFs of ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x18020E6E4
 * Callers:
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020691C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046C24 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::EventTranscriptManager::ReportQueryTimedOut(
        __int64 a1,
        char a2,
        __int64 a3,
        __int16 a4,
        ...)
{
  __int64 v5; // rdi
  _DWORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // eax
  __m128i v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v12[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v13[784]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v14[4]; // [rsp+388h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]
  __int64 v16; // [rsp+408h] [rbp+300h] BYREF
  va_list va; // [rsp+408h] [rbp+300h]
  __int64 v18; // [rsp+410h] [rbp+308h]
  __int64 v19; // [rsp+418h] [rbp+310h] BYREF
  va_list va1; // [rsp+418h] [rbp+310h]
  va_list va2; // [rsp+420h] [rbp+318h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  v12[1] = -2LL;
  LOBYTE(v11) = a2;
  v12[0] = a3;
  v5 = v18;
  v10.m128i_i64[0] = (__int64)L"EventTranscriptQueryTimedOut_0";
  v10.m128i_i64[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v13,
    (__int128 *)v10.m128i_i8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v10.m128i_i64[0] = (__int64)L"Succeeded";
  v10.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, (__int64)v14, &v10, (__int64)&v11);
  v10.m128i_i64[0] = (__int64)L"ElapsedMillis";
  v10.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v13, v14, &v10, (__int64)v12);
  LOWORD(v11) = a4;
  v10.m128i_i64[0] = (__int64)L"QueryKind";
  v10.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v13, v14, &v10, (__int64)&v11);
  v10.m128i_i64[0] = (__int64)L"HadSid";
  v10.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, (__int64)v14, &v10, (__int64)va);
  v12[0] = *(_QWORD *)(v5 + 8);
  v10.m128i_i64[0] = (__int64)L"SearchCriteriaLength";
  v10.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v13, v14, &v10, (__int64)v12);
  v10.m128i_i64[0] = (__int64)L"NumTags";
  v10.m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v13, v14, &v10, (__int64)va1);
  v10.m128i_i64[0] = (__int64)L"CoreDataOnly";
  v10.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, (__int64)v14, &v10, (__int64)va2);
  v10 = 0LL;
  v6 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   (unsigned __int64)&v11,
                   (unsigned __int8 **)&v10);
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
         *v6,
         v7,
         v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2743LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
}
