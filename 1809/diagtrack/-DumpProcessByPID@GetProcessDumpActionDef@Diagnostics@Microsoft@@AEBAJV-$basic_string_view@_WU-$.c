/*
 * XREFs of ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@0AEAVWideStringStream@23@@Z @ 0x18024CC34
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024CF00 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?EnsureNotShuttingDown@EscalationEngine@Diagnostics@Microsoft@@SAXXZ @ 0x180144834 (-EnsureNotShuttingDown@EscalationEngine@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@@Z @ 0x18024C1C4 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18024D1A4 (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        __m128i *a5,
        void *a6)
{
  _QWORD *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  int DumpFilePath; // eax
  unsigned int v15; // r14d
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  unsigned __int8 v19; // r14
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  __m128i v28; // [rsp+30h] [rbp-78h] BYREF
  __int64 v29; // [rsp+48h] [rbp-60h]
  _QWORD v30[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v31; // [rsp+60h] [rbp-48h]
  unsigned __int64 v32; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v29 = -2LL;
  try
  {
    v28 = *a5;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v30, &v28);
    v9 = v30;
    if ( v32 >= 8 )
      v9 = (_QWORD *)v30[0];
    v28.m128i_i64[0] = (__int64)v9;
    v28.m128i_i64[1] = v31;
    v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v28);
    if ( !v11 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)0x87C52005LL);
      std::wstring::_Tidy_deallocate((__int64)v30);
      return 2277842949LL;
    }
    if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
    {
      v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                        a6,
                        (__int64)L"Skipping dump of process by PID ");
      v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, v11);
      Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)L" due to cap.\r\n");
    }
    else
    {
      v28 = *a2;
      DumpFilePath = Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath(v10, &v28, v30);
      v15 = DumpFilePath;
      if ( DumpFilePath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)DumpFilePath);
        std::wstring::_Tidy_deallocate((__int64)v30);
        return v15;
      }
      v16 = v30;
      if ( v32 >= 8 )
        v16 = (_QWORD *)v30[0];
      v28.m128i_i64[0] = (__int64)v16;
      v28.m128i_i64[1] = v31;
      if ( (unsigned int)Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(a1, v11, &v28, a3, a6) )
      {
        v24 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a6, (__int64)L"Unable to dump PID ");
        v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, v11);
        Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)L". Non-fatal.\r\n");
      }
      else
      {
        ++*(_BYTE *)(a3 + 17);
        v17 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                          a6,
                          (__int64)L"Successfully dumped by PID ");
        v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, v11);
        Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L".\r\n");
        v19 = *(_BYTE *)(a3 + 16);
        if ( *(_BYTE *)(a3 + 17) >= v19 )
        {
          v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a6, (__int64)L"Hit process dump cap (");
          v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, v19);
          v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L") while dumping by PID ");
          v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, v11);
          Microsoft::Diagnostics::WideStringStream::operator<<(
            v23,
            (__int64)L". No further dumps will be captured as part of this escalation.\r\n");
        }
      }
      Microsoft::Diagnostics::EscalationEngine::EnsureNotShuttingDown();
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(a6, (__int64)L"DumpProcessByPid finished with no error.\r\n");
    std::wstring::_Tidy_deallocate((__int64)v30);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v12);
  }
  return result;
}
