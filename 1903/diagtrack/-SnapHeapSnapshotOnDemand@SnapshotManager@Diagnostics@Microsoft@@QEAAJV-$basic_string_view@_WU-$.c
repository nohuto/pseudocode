/*
 * XREFs of ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180196CBC
 * Callers:
 *     ?Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180258820 (-Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1800C9574 (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122D6C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801412F0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141584 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SnapSnapshot@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x180196FAC (-SnapSnapshot@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  const GUID *v5; // r9
  const char *v6; // r9
  __int64 result; // rax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  Microsoft::Diagnostics::TraceManager *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  _WORD *v13; // rax
  _WORD *v14; // rax
  unsigned int v15[4]; // [rsp+40h] [rbp-5C8h] BYREF
  __m128i v16; // [rsp+50h] [rbp-5B8h] BYREF
  __m128i v17; // [rsp+60h] [rbp-5A8h] BYREF
  __int64 v18; // [rsp+70h] [rbp-598h]
  __int64 v19; // [rsp+78h] [rbp-590h] BYREF
  wchar_t v20[20]; // [rsp+88h] [rbp-580h] BYREF
  _BYTE v21[984]; // [rsp+B0h] [rbp-558h] BYREF
  __m128i v22[18]; // [rsp+488h] [rbp-180h] BYREF
  char v23; // [rsp+5B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+5C0h] [rbp-48h] BYREF
  unsigned int *v25; // [rsp+5E0h] [rbp-28h]
  int v26; // [rsp+5E8h] [rbp-20h]
  int v27; // [rsp+5ECh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+0h]

  v18 = -2LL;
  v16 = *a2;
  try
  {
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v20, &v16);
    v15[0] = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v20);
    if ( v15[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v25 = v15;
        v26 = 4;
        v27 = 0;
        TlgWrite(v8, &unk_1802DED96, v9, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v16.m128i_i64[0] = (__int64)L"ErrorCode";
      v16.m128i_i64[1] = 9LL;
      v17 = v16;
      v16.m128i_i64[0] = (__int64)L"SnapshotManager_SnapHeapSnapshotOnDemandFailed_0";
      v16.m128i_i64[1] = 48LL;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
        (__int64)v21,
        (__int128 *)v16.m128i_i8,
        (const void **)&v17,
        (__int64)v5,
        0,
        0);
      v16.m128i_i64[0] = (__int64)L"ProcessId";
      v16.m128i_i64[1] = 9LL;
      v17 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v17, (__int64)v15);
      v23 = 1;
      v10 = xmmword_180381290;
      v16.m128i_i64[0] = 1LL;
      v16.m128i_i64[1] = (__int64)v15;
      v17 = *(__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(&v19, v16.m128i_i64);
      v11 = Microsoft::Diagnostics::TraceManager::SnapSnapshot(v10, &v17);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                         (void *)(a4 + 152),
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
          (void *)0x1FD,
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
        (void *)0x1F1,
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
                           (void *)0x203,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v6);
  }
  return result;
}
