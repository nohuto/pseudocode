/*
 * XREFs of ?FirePathNotApprovedSynthetic@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@1J@Z @ 0x180251160
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024FF90 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::GetFileActionDef::FirePathNotApprovedSynthetic(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  _DWORD *v7; // rax
  __m128i v8; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v10[246]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v11[56]; // [rsp+440h] [rbp+338h] BYREF
  va_list va; // [rsp+4C8h] [rbp+3C0h] BYREF

  va_start(va, a4);
  v9[1] = -2LL;
  v8.m128i_i64[0] = (__int64)L"GetFileAction_FilePathNotApproved_0";
  v8.m128i_i64[1] = 35LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v10,
    (__int128 *)v8.m128i_i8,
    0x1000000LL,
    0x800000000000LL,
    0,
    0,
    0);
  v8.m128i_i64[0] = (__int64)L"FilePath";
  v8.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v10, (__int64)v11, &v8, a2);
  v8.m128i_i64[0] = (__int64)L"ScenarioId";
  v8.m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, (__int64)v11, &v8, a3);
  v8.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v8.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, (__int64)v11, &v8, a4);
  v8.m128i_i64[0] = (__int64)L"ErrorCode";
  v8.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v10, (__int64)v11, &v8, (__int64)va);
  v8 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v9,
         (__int64)&v8);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v10,
    *v7);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
}
