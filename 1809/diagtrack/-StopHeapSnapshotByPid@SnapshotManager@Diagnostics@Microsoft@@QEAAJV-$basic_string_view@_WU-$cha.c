/*
 * XREFs of ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801915AC
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180238AE0 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B114 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ??$?0K$0?0X@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x18018DF40 (--$-0K$0-0X@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        void *a4)
{
  __int64 result; // rax
  _QWORD *v8; // rax
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  int v16; // [rsp+20h] [rbp-A8h] BYREF
  __m128i v17; // [rsp+30h] [rbp-98h] BYREF
  __int64 v18; // [rsp+40h] [rbp-88h]
  __m128i v19; // [rsp+50h] [rbp-78h] BYREF
  __int128 v20; // [rsp+60h] [rbp-68h] BYREF
  __int64 v21; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v22[4]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v18 = -2LL;
  if ( a2->m128i_i64[1] )
  {
    try
    {
      v19 = *a2;
      Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId(
        (__int64)*(&xmmword_180344F40 + 1),
        a3,
        &v19);
      v17 = *a2;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v22, &v17);
      v8 = v22;
      if ( v22[3] >= 8uLL )
        v8 = (_QWORD *)v22[0];
      v17.m128i_i64[0] = (__int64)v8;
      v17.m128i_i64[1] = v22[2];
      v16 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v17);
      if ( v16 )
      {
        v17.m128i_i64[0] = 1LL;
        v17.m128i_i64[1] = (__int64)&v16;
        v20 = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v21, v17.m128i_i64);
        v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v10, &v20, 0, v11);
        v13 = v12;
        if ( v12 >= 0 )
        {
          v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                            a4,
                            (__int64)L"Successfully stopped snapshot, processId = ");
          v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, v16);
          Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L".\r\n");
          std::wstring::_Tidy_deallocate((__int64)v22);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x179,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
            (const char *)(unsigned int)v12);
          std::wstring::_Tidy_deallocate((__int64)v22);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x177,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)0x87C52005LL);
        std::wstring::_Tidy_deallocate((__int64)v22);
        result = 2277842949LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x17E,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x170,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
