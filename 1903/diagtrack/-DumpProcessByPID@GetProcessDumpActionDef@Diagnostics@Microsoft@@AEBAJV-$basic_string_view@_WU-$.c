/*
 * XREFs of ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x1802728B4
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180272AA0 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800EE4B8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180271F2C (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 result; // rax
  int v7; // eax
  void *v8; // rdi
  void *v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  void *v18; // rcx
  const char *v19; // r9
  _WORD *v20; // rax
  _WORD *v21; // rax
  __int128 v22; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x87C52005LL);
    return 2277842949LL;
  }
  try
  {
    if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
    {
      v8 = (void *)(a3 + 152);
      v20 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       (void *)(a3 + 152),
                       (__int64)L"Skipping dump of process by PID ");
      v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, a4);
      Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L" due to cap.\r\n");
    }
    else
    {
      v22 = *a2;
      v7 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(a1, a4, &v22, a3);
      v8 = (void *)(a3 + 152);
      v9 = (void *)(a3 + 152);
      if ( v7 )
      {
        v16 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)L"Unable to dump PID ");
        v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, a4);
        Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L". Non-fatal.\r\n");
      }
      else
      {
        ++*(_BYTE *)(a3 + 17);
        v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)L"Successfully dumped by PID ");
        v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, a4);
        Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)L".\r\n");
        if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
        {
          v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                           (void *)(a3 + 152),
                           (__int64)L"Hit process dump cap (");
          v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(unsigned __int8 *)(a3 + 16));
          v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L") while dumping by PID ");
          v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, a4);
          Microsoft::Diagnostics::WideStringStream::operator<<(
            v15,
            (__int64)L". No further dumps will be captured as part of this escalation.\r\n");
        }
      }
      v18 = **(void ***)(a3 + 200);
      if ( v18 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v18, 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x87C5105ALL);
        return 2277838938LL;
      }
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L"DumpProcessByPid finished with no error.\r\n");
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v19);
  }
  return result;
}
