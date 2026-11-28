/*
 * XREFs of ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x1802919AC
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180291B60 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180065FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180291168 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 result; // rax
  int v7; // eax
  unsigned __int64 *v8; // rdi
  unsigned __int64 *v9; // rcx
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  void *v18; // rcx
  const char *v19; // r9
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  int v22[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x87C52005LL);
    return 2277842949LL;
  }
  try
  {
    if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
    {
      v8 = (unsigned __int64 *)(a3 + 152);
      v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Skipping dump of process by PID ");
      v21 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, a4);
      Microsoft::Diagnostics::WideStringStream::operator<<(v21, L" due to cap.\r\n");
    }
    else
    {
      *(_OWORD *)v22 = *a2;
      v7 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(a1, a4, (__m128i *)v22, a3);
      v8 = (unsigned __int64 *)(a3 + 152);
      v9 = (unsigned __int64 *)(a3 + 152);
      if ( v7 )
      {
        v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"Unable to dump PID ");
        v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, a4);
        Microsoft::Diagnostics::WideStringStream::operator<<(v17, L". Non-fatal.\r\n");
      }
      else
      {
        ++*(_BYTE *)(a3 + 17);
        v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"Successfully dumped by PID ");
        v11 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, a4);
        Microsoft::Diagnostics::WideStringStream::operator<<(v11, L".\r\n");
        if ( *(_BYTE *)(a3 + 17) >= *(_BYTE *)(a3 + 16) )
        {
          v12 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (unsigned __int64 *)(a3 + 152),
                  L"Hit process dump cap (");
          v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(unsigned __int8 *)(a3 + 16));
          v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, L") while dumping by PID ");
          v15 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, a4);
          Microsoft::Diagnostics::WideStringStream::operator<<(
            v15,
            L". No further dumps will be captured as part of this escalation.\r\n");
        }
      }
      v18 = **(void ***)(a3 + 200);
      if ( v18 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v18, 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x211,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x87C5105ALL);
        return 2277838938LL;
      }
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, L"DumpProcessByPid finished with no error.\r\n");
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v19);
  }
  return result;
}
