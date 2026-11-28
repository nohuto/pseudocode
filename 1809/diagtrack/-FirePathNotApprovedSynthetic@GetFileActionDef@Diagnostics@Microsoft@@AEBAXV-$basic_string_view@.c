/*
 * XREFs of ?FirePathNotApprovedSynthetic@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@1J@Z @ 0x180231068
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180230380 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::GetFileActionDef::FirePathNotApprovedSynthetic(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        ...)
{
  _DWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __m128i v12; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v14[784]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v15[64]; // [rsp+378h] [rbp+270h] BYREF
  va_list va; // [rsp+428h] [rbp+320h] BYREF

  va_start(va, a6);
  v13[1] = -2LL;
  v12.m128i_i64[0] = (__int64)L"GetFileAction_FilePathNotApproved_0";
  v12.m128i_i64[1] = 35LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v14,
    (__int128 *)v12.m128i_i8,
    0x1000000LL,
    0x800000000000LL,
    0,
    0,
    0);
  v12.m128i_i64[0] = (__int64)L"FilePath";
  v12.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v14, (__int64)v15, &v12, a2);
  v12.m128i_i64[0] = (__int64)L"FilePathExpanded";
  v12.m128i_i64[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v14, (__int64)v15, &v12, a3);
  v12.m128i_i64[0] = (__int64)L"FilePathExpandedScenario";
  v12.m128i_i64[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v14, (__int64)v15, &v12, a4);
  v12.m128i_i64[0] = (__int64)L"ScenarioId";
  v12.m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v14, (__int64)v15, &v12, a5);
  v12.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v12.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v14, (__int64)v15, &v12, a6);
  v12.m128i_i64[0] = (__int64)L"ErrorCode";
  v12.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v14, (__int64)v15, &v12, (__int64)va);
  v12 = 0LL;
  v9 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   (unsigned __int64)v13,
                   (unsigned __int8 **)&v12);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
    *v9,
    v10,
    v11);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
}
