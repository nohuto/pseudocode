/*
 * XREFs of ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180258B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  ULONGLONG TickCount64; // r15
  _QWORD *v10; // rcx
  char v11; // bl
  __int64 v12; // r14
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  const char *v18; // r9
  int v19; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *(_QWORD *)(a3 + 8);
  try
  {
    v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Waiting ");
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, v6);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L" ms for agent diagnostics.");
    TickCount64 = GetTickCount64();
    v10 = *(_QWORD **)(*(_QWORD *)(a1 + 104) + 32LL);
    if ( v10 )
      v10 = (_QWORD *)*v10;
    v11 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v10, v6);
    v12 = GetTickCount64() - TickCount64;
    if ( v11 )
    {
      v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                        a5,
                        (__int64)L"\r\nAgent diagnostics were received after ");
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, v12);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L" ms.");
      v15 = *(_QWORD *)(a1 + 104);
      v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                        a5,
                        (__int64)L"\r\nAgent escalation result: ");
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(_DWORD *)(v15 + 48));
      Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"\r\n");
      v19 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 48LL);
      if ( v19 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
          (const char *)(unsigned int)v19);
        result = (unsigned int)v19;
      }
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        a5,
        (__int64)L"\r\nAgent diagnostics were not received within the allowed escalation duration.\r\n");
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)0x800705B4LL);
      result = 2147943860LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x44,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
                           v18);
  }
  return result;
}
