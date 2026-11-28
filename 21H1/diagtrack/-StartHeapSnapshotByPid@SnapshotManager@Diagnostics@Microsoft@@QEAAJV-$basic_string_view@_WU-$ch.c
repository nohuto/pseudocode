/*
 * XREFs of ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021AD4C
 * Callers:
 *     ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802789F0 (-Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180065FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180105AF0 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1801BD17C (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021A054 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x18021C0C0 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
        Microsoft::Diagnostics::SnapshotManager *this,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax
  const char *v9; // r9
  ULONGLONG v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // r9d
  int v14; // eax
  unsigned int v15; // edi
  int updated; // eax
  unsigned int v17; // edi
  unsigned __int64 *v18; // rdi
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  unsigned __int64 *v22; // rax
  unsigned __int64 *v23; // rax
  unsigned __int64 *v24; // rax
  unsigned __int64 *v25; // rax
  unsigned __int64 *v26; // rax
  int v27; // [rsp+20h] [rbp-D8h] BYREF
  __m128i v28; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-B8h] BYREF
  int v30; // [rsp+50h] [rbp-A8h]
  __int128 v31; // [rsp+58h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-90h]
  _QWORD v33[4]; // [rsp+78h] [rbp-80h] BYREF
  int v34; // [rsp+98h] [rbp-60h] BYREF
  _OWORD v35[2]; // [rsp+A0h] [rbp-58h] BYREF
  ULONGLONG v36; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( !a2->m128i_i64[1] )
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
    v28 = *a2;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v33, &v28);
    v27 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v33);
    if ( !v27 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)0x87C52005LL);
      std::wstring::_Tidy_deallocate((__int64)v33);
      return 2277842949LL;
    }
    v10 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 + 1000 * a3;
    if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
    {
      v18 = (unsigned __int64 *)(a4 + 152);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a4 + 152),
              L"Skipping process snapshot for PID ");
      v26 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v25, v27);
      Microsoft::Diagnostics::WideStringStream::operator<<(v26, L" due to cap.\r\n");
    }
    else
    {
      v28.m128i_i64[0] = 1LL;
      v28.m128i_i64[1] = (__int64)&v27;
      v28 = *(__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(&v29, v28.m128i_i64, v11);
      v14 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v12, v28.m128i_i64, 1, v13);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v14);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v15;
      }
      v30 = v27;
      std::wstring::wstring((__int64)&v31, (__int64)&unk_18037EA08);
      v34 = v30;
      v35[0] = v31;
      v35[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v31) = 0;
      v36 = v10;
      std::wstring::_Tidy_deallocate((__int64)&v31);
      v28.m128i_i64[0] = 1LL;
      v28.m128i_i64[1] = (__int64)&v34;
      updated = Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(this);
      v17 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v17;
      }
      ++*(_BYTE *)(a4 + 19);
      v18 = (unsigned __int64 *)(a4 + 152);
      v19 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a4 + 152),
              L"Successfully enabled snapshot for PID ");
      v20 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, v27);
      Microsoft::Diagnostics::WideStringStream::operator<<(v20, L".\r\n");
      if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
      {
        v21 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a4 + 152),
                L"Hit process snapshot cap (");
        v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(unsigned __int8 *)(a4 + 18));
        v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, L") while taking snaposhot by PID ");
        v24 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, v27);
        Microsoft::Diagnostics::WideStringStream::operator<<(
          v24,
          L". No further snapshots will be captured as part of this escalation.\r\n");
      }
      std::wstring::_Tidy_deallocate((__int64)v35);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"StartHeapSnapshotByPid finished with no error.\r\n");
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
