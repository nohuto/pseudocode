/*
 * XREFs of ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180190150
 * Callers:
 *     ?Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180237F30 (-Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?0K$0?0X@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x18018DF40 (--$-0K$0-0X@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     ?SnapSnapshot@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18019046C (-SnapSnapshot@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        void *a4)
{
  _QWORD *v5; // rax
  const GUID *v6; // r9
  const char *v7; // r9
  __int64 result; // rax
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned int v15[4]; // [rsp+40h] [rbp-4F8h] BYREF
  __m128i v16; // [rsp+50h] [rbp-4E8h] BYREF
  __m128i v17; // [rsp+60h] [rbp-4D8h] BYREF
  __int64 v18; // [rsp+70h] [rbp-4C8h]
  __int64 v19; // [rsp+78h] [rbp-4C0h] BYREF
  _QWORD v20[5]; // [rsp+88h] [rbp-4B0h] BYREF
  _BYTE v21[784]; // [rsp+B0h] [rbp-488h] BYREF
  __m128i v22[18]; // [rsp+3C0h] [rbp-178h] BYREF
  char v23; // [rsp+4E8h] [rbp-50h]
  _BYTE pData[32]; // [rsp+4F0h] [rbp-48h] BYREF
  unsigned int *v25; // [rsp+510h] [rbp-28h]
  int v26; // [rsp+518h] [rbp-20h]
  int v27; // [rsp+51Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  v18 = -2LL;
  v16 = *a2;
  try
  {
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v20, &v16);
    v5 = v20;
    if ( v20[3] >= 8uLL )
      v5 = (_QWORD *)v20[0];
    v16.m128i_i64[0] = (__int64)v5;
    v16.m128i_i64[1] = v20[2];
    v15[0] = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v16);
    if ( v15[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v25 = v15;
        v26 = 4;
        v27 = 0;
        TlgWrite(v9, &unk_1802B6A78, v10, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v16.m128i_i64[0] = (__int64)L"ErrorCode";
      v16.m128i_i64[1] = 9LL;
      v17 = v16;
      v16.m128i_i64[0] = (__int64)L"SnapshotManager_SnapHeapSnapshotOnDemandFailed_0";
      v16.m128i_i64[1] = 48LL;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
        (__int64)v21,
        (__int128 *)v16.m128i_i8,
        &v17,
        (__int64)v6,
        0,
        0);
      v16.m128i_i64[0] = (__int64)L"ProcessId";
      v16.m128i_i64[1] = 9LL;
      v17 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v17, (__int64)v15);
      v23 = 1;
      v16.m128i_i64[0] = 1LL;
      v16.m128i_i64[1] = (__int64)v15;
      v17 = *(__m128i *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v19, v16.m128i_i64);
      v11 = Microsoft::Diagnostics::TraceManager::SnapSnapshot(xmmword_180344FA0, &v17);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                          a4,
                          (__int64)L"Successfully snapped heap snapshot for PID ");
        v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, v15[0]);
        Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L".\r\n");
        v23 = 0;
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x200,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)0x87C52005LL);
      std::wstring::_Tidy_deallocate((__int64)v20);
      result = 2277842949LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x206,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v7);
  }
  return result;
}
