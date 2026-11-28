/*
 * XREFs of ?GetRunningPidsWithExeName@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x18024D38C
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024C5A0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800DB8EC (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::GetRunningPidsWithExeName(__int128 *a1, __int64 a2)
{
  char *Toolhelp32Snapshot; // rbx
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // edi
  __int64 v8; // rax
  __int128 v10; // [rsp+28h] [rbp-E0h]
  __int128 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+58h] [rbp-B0h] BYREF
  PROCESSENTRY32W pe; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
  if ( ((unsigned __int64)(Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v6 = 586LL;
LABEL_13:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                  v5);
    goto LABEL_14;
  }
  pe.dwSize = 568;
  LastError = 0;
  if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
  {
    v6 = 591LL;
    goto LABEL_13;
  }
  *(_QWORD *)&v10 = pe.szExeFile;
  do
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pe.szExeFile[v8] );
    *((_QWORD *)&v10 + 1) = v8;
    v11 = v10;
    v12 = *a1;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v12, &v11) )
      std::vector<unsigned long>::emplace_back<unsigned long &>(a2, &pe.th32ProcessID);
  }
  while ( Process32NextW(Toolhelp32Snapshot, &pe) );
  if ( GetLastError() != 18 )
  {
    v6 = 601LL;
    goto LABEL_13;
  }
LABEL_14:
  if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Toolhelp32Snapshot);
  return LastError;
}
