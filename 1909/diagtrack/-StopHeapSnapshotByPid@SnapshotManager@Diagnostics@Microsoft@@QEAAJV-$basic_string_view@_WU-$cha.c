/*
 * XREFs of ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180197BB0
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025D600 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A284 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1800D0A94 (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122980 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B474 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180195CAC (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  _WORD *v13; // rax
  _WORD *v14; // rax
  int v15; // [rsp+20h] [rbp-78h] BYREF
  __m128i v16; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF
  wchar_t v19[16]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17 = -2LL;
  if ( a2->m128i_i64[1] )
  {
    try
    {
      v16 = *a2;
      Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId(
        (__int64)*(&xmmword_180386340 + 1),
        a3,
        &v16);
      v16 = *a2;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v19, &v16);
      v15 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v19);
      if ( v15 )
      {
        v16.m128i_i64[0] = 1LL;
        v16.m128i_i64[1] = (__int64)&v15;
        v16 = *(__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(&v18, v16.m128i_i64);
        v11 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v9, v16.m128i_i64, 0, v10);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                           (void *)(a4 + 152),
                           (__int64)L"Successfully stopped snapshot, processId = ");
          v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, v15);
          Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L".\r\n");
          std::wstring::_Tidy_deallocate((__int64)v19);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x176,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
            (const char *)(unsigned int)v11);
          std::wstring::_Tidy_deallocate((__int64)v19);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x174,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)0x87C52005LL);
        std::wstring::_Tidy_deallocate((__int64)v19);
        result = 2277842949LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x17B,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
