/*
 * XREFs of ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180257410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005F790 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010C830 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::Execute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  void *v6; // rdi
  _WORD *v7; // rax
  _WORD *v8; // rax
  ULONGLONG TickCount64; // r12
  _QWORD *v10; // rcx
  char v11; // bl
  __int64 v12; // r15
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  __int64 *v17; // rax
  int v18; // ebx
  const char *v19; // r9
  __int64 result; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD v23[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = *(_QWORD *)(a3 + 8);
  v6 = (void *)(a3 + 152);
  try
  {
    v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"Waiting ");
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, v5);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L" ms for agent diagnostics.");
    TickCount64 = GetTickCount64();
    v10 = *(_QWORD **)(*(_QWORD *)(a1 + 104) + 32LL);
    if ( v10 )
      v10 = (_QWORD *)*v10;
    v11 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v10, v5);
    v12 = GetTickCount64() - TickCount64;
    if ( v11 )
    {
      v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       v6,
                       (__int64)L"\r\nAgent diagnostics were received after ");
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, v12);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L" ms.");
      v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v6, (__int64)L"\r\nAgent escalation result: ");
      v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 48LL));
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"\r\n");
      v17 = *(__int64 **)(a1 + 104);
      v18 = *((_DWORD *)v17 + 12);
      if ( v18 >= 0 )
      {
        v21 = *(_QWORD *)(a1 + 104);
        if ( (unsigned __int64)v17[3] >= 8 )
          v21 = *v17;
        v22 = v17[2];
        v23[0] = v21;
        v23[1] = v22;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (__int64)v23, 6);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
          (const char *)(unsigned int)v18);
        result = (unsigned int)v18;
      }
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        v6,
        (__int64)L"\r\nAgent diagnostics were not received within the allowed escalation duration.\r\n");
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 162LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
                 (const char *)0x5B4);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
                           v19);
  }
  return result;
}
