/*
 * XREFs of ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@0PEAVWideStringStream@23@@Z @ 0x180015544
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800157F0 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180014BF4 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEAVEscalationWorkItemStat.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003947C (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800CDAC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F68F8 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801D3D60 (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        __int64 a2,
        struct Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *a3,
        const struct Microsoft::Diagnostics::ScenarioInst *a4,
        __int64 a5,
        Microsoft::Diagnostics::WideStringStream *a6)
{
  __int64 v10; // rcx
  DWORD v11; // esi
  const char *v12; // r9
  __int64 result; // rax
  int DumpFilePath; // eax
  unsigned int v15; // r14d
  const unsigned __int16 *v16; // r8
  int v17; // eax
  unsigned int v18; // r14d
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // rax
  Microsoft::Diagnostics::WideStringStream *v24; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  unsigned __int16 *v27[4]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    std::wstring::wstring((__int64)v27, a5);
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v27);
    v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v27);
    if ( !v11 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)0x87C52005LL);
      std::wstring::~wstring((unsigned __int64 *)v27);
      return 2277842949LL;
    }
    if ( *((_BYTE *)a3 + 8) >= *((_BYTE *)a3 + 9) )
    {
      if ( a6 )
      {
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     a6,
                     L"Skipping dump of process by PID ",
                     0x20uLL);
        v26 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
        Microsoft::Diagnostics::WideStringStream::AppendString(v26, L" due to cap.\r\n", 0xEuLL);
LABEL_18:
        if ( a6 )
          Microsoft::Diagnostics::WideStringStream::AppendString(
            a6,
            L"DumpProcessByPid finished with no error.\r\n",
            0x2AuLL);
      }
    }
    else
    {
      DumpFilePath = Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath(v10, a2, v27);
      v15 = DumpFilePath;
      if ( DumpFilePath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)DumpFilePath);
        std::wstring::~wstring((unsigned __int64 *)v27);
        return v15;
      }
      v16 = (const unsigned __int16 *)v27;
      if ( v27[3] >= (unsigned __int16 *)8 )
        v16 = v27[0];
      v17 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(this, v11, v16, a3, a4, a6);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x170,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::~wstring((unsigned __int64 *)v27);
        return v18;
      }
      ++*((_BYTE *)a3 + 8);
      if ( a6 )
      {
        v19 = Microsoft::Diagnostics::WideStringStream::AppendString(a6, L"Successfully dumped by PID ", 0x1BuLL);
        v20 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v19);
        Microsoft::Diagnostics::WideStringStream::AppendString(v20, L".\r\n", 3uLL);
      }
      if ( *((_BYTE *)a3 + 8) != *((_BYTE *)a3 + 9) )
        goto LABEL_18;
      if ( a6 )
      {
        v21 = Microsoft::Diagnostics::WideStringStream::AppendString(a6, L"Hit process dump cap (", 0x16uLL);
        v22 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v21);
        v23 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v22);
        v24 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v23);
        Microsoft::Diagnostics::WideStringStream::AppendString(
          v24,
          L". No further dumps will be captured as part of this escalation.\r\n",
          0x41uLL);
        goto LABEL_18;
      }
    }
    std::wstring::~wstring((unsigned __int64 *)v27);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x192,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v12);
  }
  return result;
}
