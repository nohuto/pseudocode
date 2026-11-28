/*
 * XREFs of ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019056C
 * Callers:
 *     ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180236A10 (-Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??$?0K$0?0X@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x18018DF40 (--$-0K$0-0X@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x180191B0C (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
        Microsoft::Diagnostics::SnapshotManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  __int64 result; // rax
  _QWORD *v10; // rax
  const char *v11; // r9
  ULONGLONG v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // esi
  int updated; // eax
  unsigned int v18; // esi
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  unsigned __int8 v21; // si
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  int v28; // [rsp+20h] [rbp-F8h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v30; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-C8h]
  __int64 v32; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD v33[4]; // [rsp+68h] [rbp-B0h] BYREF
  int v34; // [rsp+88h] [rbp-90h]
  __int128 v35; // [rsp+90h] [rbp-88h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-78h]
  int v37; // [rsp+B0h] [rbp-68h] BYREF
  _OWORD v38[2]; // [rsp+B8h] [rbp-60h] BYREF
  ULONGLONG v39; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v31 = -2LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    *(_OWORD *)UnbiasedTime = *(_OWORD *)a2;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v33, (__m128i *)UnbiasedTime);
    v10 = v33;
    if ( v33[3] >= 8uLL )
      v10 = (_QWORD *)v33[0];
    UnbiasedTime[0] = (ULONGLONG)v10;
    UnbiasedTime[1] = v33[2];
    v28 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__m128i *)UnbiasedTime);
    if ( !v28 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)0x87C52005LL);
      std::wstring::_Tidy_deallocate((__int64)v33);
      return 2277842949LL;
    }
    UnbiasedTime[0] = 0LL;
    QueryUnbiasedInterruptTime(UnbiasedTime);
    v12 = UnbiasedTime[0] / 0x2710 + 1000 * a3;
    if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
    {
      v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                        a6,
                        (__int64)L"Skipping process snapshot for PID ");
      v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, v28);
      Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)L" due to cap.\r\n");
    }
    else
    {
      UnbiasedTime[0] = 1LL;
      UnbiasedTime[1] = (ULONGLONG)&v28;
      v30 = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v32, (__int64 *)UnbiasedTime);
      v15 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v13, &v30, 1, v14);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v16;
      }
      v34 = v28;
      std::wstring::wstring((__int64)&v35);
      v37 = v34;
      v38[0] = v35;
      v38[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v35) = 0;
      v39 = v12;
      std::wstring::_Tidy_deallocate((__int64)&v35);
      UnbiasedTime[0] = 1LL;
      UnbiasedTime[1] = (ULONGLONG)&v37;
      v30 = *(_OWORD *)UnbiasedTime;
      updated = Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(this);
      v18 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v18;
      }
      ++*(_BYTE *)(a4 + 19);
      v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                        a6,
                        (__int64)L"Successfully enabled snapshot for PID ");
      v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, v28);
      Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)L".\r\n");
      v21 = *(_BYTE *)(a4 + 18);
      if ( *(_BYTE *)(a4 + 19) >= v21 )
      {
        v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a6, (__int64)L"Hit process snapshot cap (");
        v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, v21);
        v24 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                          v23,
                          (__int64)L") while taking snaposhot by PID ");
        v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, v28);
        Microsoft::Diagnostics::WideStringStream::operator<<(
          v25,
          (__int64)L". No further snapshots will be captured as part of this escalation.\r\n");
      }
      std::wstring::_Tidy_deallocate((__int64)v38);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(
      a6,
      (__int64)L"StartHeapSnapshotByPid finished with no error.\r\n");
    std::wstring::_Tidy_deallocate((__int64)v33);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v11);
  }
  return result;
}
