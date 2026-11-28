/*
 * XREFs of ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180275030
 * Callers:
 *     <none>
 * Callees:
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180023614 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18006406C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::Execute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned __int64 *v6; // rdi
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rax
  ULONGLONG TickCount64; // r12
  _QWORD *v10; // rcx
  char v11; // bl
  __int64 v12; // r15
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  _DWORD *v17; // rcx
  int v18; // ebx
  const char *v19; // r9
  __int64 result; // rax
  void *v21; // rax
  void *v22[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *(_QWORD *)(a3 + 8);
  v6 = (unsigned __int64 *)(a3 + 152);
  try
  {
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"Waiting ");
    v8 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, v5);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, L" ms for agent diagnostics.");
    TickCount64 = GetTickCount64();
    v10 = *(_QWORD **)(*(_QWORD *)(a1 + 104) + 32LL);
    if ( v10 )
      v10 = (_QWORD *)*v10;
    v11 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v10, v5);
    v12 = GetTickCount64() - TickCount64;
    if ( v11 )
    {
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"\r\nAgent diagnostics were received after ");
      v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, v12);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, L" ms.");
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"\r\nAgent escalation result: ");
      v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                  v15,
                                  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 48LL));
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"\r\n");
      v17 = *(_DWORD **)(a1 + 104);
      v18 = v17[12];
      if ( v18 >= 0 )
      {
        v21 = (void *)*((_QWORD *)v17 + 2);
        if ( *((_QWORD *)v17 + 3) >= 8uLL )
          v17 = *(_DWORD **)v17;
        v22[0] = v17;
        v22[1] = v21;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, v22, 6LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
          (const char *)(unsigned int)v18);
        result = (unsigned int)v18;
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
                           v19);
  }
  return result;
}
