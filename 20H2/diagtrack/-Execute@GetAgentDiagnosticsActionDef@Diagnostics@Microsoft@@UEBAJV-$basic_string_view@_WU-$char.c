/*
 * XREFs of ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180278010
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002A7F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180098658 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::Execute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned __int64 *v6; // rdi
  unsigned __int64 *v7; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rax
  ULONGLONG TickCount64; // r12
  _QWORD *v11; // rcx
  char v12; // bl
  __int64 v13; // r15
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  __int64 v17; // r8
  unsigned __int64 *v18; // rax
  _DWORD *v19; // rcx
  int v20; // ebx
  const char *v21; // r9
  __int64 result; // rax
  void *v23; // rax
  void *v24[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *(_QWORD *)(a3 + 8);
  v6 = (unsigned __int64 *)(a3 + 152);
  try
  {
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"Waiting ");
    v9 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, v5, v8);
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, L" ms for agent diagnostics.");
    TickCount64 = GetTickCount64();
    v11 = *(_QWORD **)(*(_QWORD *)(a1 + 104) + 32LL);
    if ( v11 )
      v11 = (_QWORD *)*v11;
    v12 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v11, v5);
    v13 = GetTickCount64() - TickCount64;
    if ( v12 )
    {
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"\r\nAgent diagnostics were received after ");
      v15 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, v13);
      Microsoft::Diagnostics::WideStringStream::operator<<(v15, L" ms.");
      v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"\r\nAgent escalation result: ");
      v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                  v16,
                                  *(unsigned int *)(*(_QWORD *)(a1 + 104) + 48LL),
                                  v17);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"\r\n");
      v19 = *(_DWORD **)(a1 + 104);
      v20 = v19[12];
      if ( v20 >= 0 )
      {
        v23 = (void *)*((_QWORD *)v19 + 2);
        if ( *((_QWORD *)v19 + 3) >= 8uLL )
          v19 = *(_DWORD **)v19;
        v24[0] = v19;
        v24[1] = v23;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, v24, 6LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
          (const char *)(unsigned int)v20);
        result = (unsigned int)v20;
      }
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        v6,
        L"\r\nAgent diagnostics were not received within the allowed escalation duration.\r\n");
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xA6,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
                 (const char *)0x5B4);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
                           v21);
  }
  return result;
}
