/*
 * XREFs of ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180260E50
 * Callers:
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180255AC8 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18014861C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::EventTranscriptManager::ReportQueryTimedOut(
        _DWORD a1,
        char a2,
        __int64 a3,
        __int16 a4,
        char a5,
        __int64 a6,
        ...)
{
  __int64 v7; // rdi
  int *v8; // rax
  int v9; // eax
  int v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  char Src[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v13[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v14; // [rsp+80h] [rbp-80h] BYREF
  int v15; // [rsp+90h] [rbp-70h] BYREF
  char *v16; // [rsp+98h] [rbp-68h] BYREF
  int v17[4]; // [rsp+468h] [rbp+368h] BYREF
  int v18; // [rsp+480h] [rbp+380h]
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]
  __int64 v20; // [rsp+500h] [rbp+400h] BYREF
  va_list va; // [rsp+500h] [rbp+400h]
  va_list va1; // [rsp+508h] [rbp+408h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v20 = va_arg(va1, _QWORD);
  Src[0] = a2;
  *(_QWORD *)v13 = a3;
  v7 = a6;
  v12[0] = (__int64)L"EventTranscriptQueryTimedOut_0";
  v12[1] = 30LL;
  *(_OWORD *)v10 = *(_OWORD *)v12;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)&v15,
    (__int64)v10,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v12[0] = (__int64)L"Succeeded";
  v12[1] = 9LL;
  *(_OWORD *)v10 = *(_OWORD *)v12;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)&v15, v17, (__m128i *)v10, Src);
  v12[0] = (__int64)L"ElapsedMillis";
  v12[1] = 13LL;
  *(_OWORD *)v10 = *(_OWORD *)v12;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)&v15,
    (__int128 *)v17,
    (__m128i *)v10,
    (char *)v13);
  *(_WORD *)Src = a4;
  *(_QWORD *)v10 = L"QueryKind";
  *(_QWORD *)&v10[2] = 9LL;
  v12[0] = (__int64)L"QueryKind";
  v12[1] = 9LL;
  *(_OWORD *)v13 = *(_OWORD *)v17;
  JsonBuilder::AddValue(&v16, &v14, 0, (__int64)v13, (char **)v12, 0xF6u, 2u, Src);
  *(_QWORD *)v13 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v13 && v18 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)&v15,
      &v14,
      (__int64)v17,
      (__m128i *)v10,
      (char *)v13);
  *(_QWORD *)v10 = L"HadSid";
  *(_QWORD *)&v10[2] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)&v15, v17, (__m128i *)v10, &a5);
  *(_QWORD *)v13 = *(_QWORD *)(v7 + 8);
  *(_QWORD *)v10 = L"SearchCriteriaLength";
  *(_QWORD *)&v10[2] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)&v15,
    (__int128 *)v17,
    (__m128i *)v10,
    (char *)v13);
  *(_QWORD *)v10 = L"NumTags";
  *(_QWORD *)&v10[2] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)&v15, v17, (__m128i *)v10, va);
  *(_QWORD *)v10 = L"CoreDataOnly";
  *(_QWORD *)&v10[2] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)&v15, v17, (__m128i *)v10, va1);
  *(_OWORD *)v10 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         Src,
         (__int64)v10);
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)&v15,
         *v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD04,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v15);
}
