/*
 * XREFs of ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180196C2C
 * Callers:
 *     ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025B430 (-Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A284 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1800D0A94 (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122980 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1801633D8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180195CAC (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x1801980B8 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
        Microsoft::Diagnostics::SnapshotManager *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5)
{
  __int64 result; // rax
  const char *v9; // r9
  ULONGLONG v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // edi
  int updated; // eax
  unsigned int v16; // edi
  void *v17; // rdi
  _WORD *v18; // rax
  _WORD *v19; // rax
  _WORD *v20; // rax
  _WORD *v21; // rax
  _WORD *v22; // rax
  _WORD *v23; // rax
  _WORD *v24; // rax
  _WORD *v25; // rax
  int v26; // [rsp+20h] [rbp-E8h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h]
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+58h] [rbp-B0h]
  __int128 v31; // [rsp+60h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+70h] [rbp-98h]
  wchar_t v33[16]; // [rsp+80h] [rbp-88h] BYREF
  int v34; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v35[2]; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG v36; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v28 = -2LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    *(_OWORD *)UnbiasedTime = *(_OWORD *)a2;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v33, (__m128i *)UnbiasedTime);
    v26 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v33);
    if ( !v26 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)0x87C52005LL);
      std::wstring::_Tidy_deallocate((__int64)v33);
      return 2277842949LL;
    }
    UnbiasedTime[0] = 0LL;
    QueryUnbiasedInterruptTime(UnbiasedTime);
    v10 = UnbiasedTime[0] / 0x2710 + 1000 * a3;
    if ( a4[19] >= a4[18] )
    {
      v17 = a4 + 152;
      v24 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       a4 + 152,
                       (__int64)L"Skipping process snapshot for PID ");
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, v26);
      Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)L" due to cap.\r\n");
    }
    else
    {
      UnbiasedTime[0] = 1LL;
      UnbiasedTime[1] = (ULONGLONG)&v26;
      *(_OWORD *)UnbiasedTime = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(
                                             &v29,
                                             (__int64 *)UnbiasedTime);
      v13 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v11, (__int64 *)UnbiasedTime, 1, v12);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v14;
      }
      v30 = v26;
      std::wstring::wstring((__int64)&v31);
      v34 = v30;
      v35[0] = v31;
      v35[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v31) = 0;
      v36 = v10;
      std::wstring::_Tidy_deallocate((__int64)&v31);
      UnbiasedTime[0] = 1LL;
      UnbiasedTime[1] = (ULONGLONG)&v34;
      updated = Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(this);
      v16 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v16;
      }
      ++a4[19];
      v17 = a4 + 152;
      v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       a4 + 152,
                       (__int64)L"Successfully enabled snapshot for PID ");
      v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, v26);
      Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L".\r\n");
      if ( a4[19] >= a4[18] )
      {
        v20 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                         a4 + 152,
                         (__int64)L"Hit process snapshot cap (");
        v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, a4[18]);
        v22 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                         v21,
                         (__int64)L") while taking snaposhot by PID ");
        v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, v26);
        Microsoft::Diagnostics::WideStringStream::operator<<(
          v23,
          (__int64)L". No further snapshots will be captured as part of this escalation.\r\n");
      }
      std::wstring::_Tidy_deallocate((__int64)v35);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(
      v17,
      (__int64)L"StartHeapSnapshotByPid finished with no error.\r\n");
    std::wstring::_Tidy_deallocate((__int64)v33);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v9);
  }
  return result;
}
