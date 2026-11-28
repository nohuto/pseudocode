/*
 * XREFs of ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800157F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180014E90 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@0PEAVWideStringStream@23@@Z @ 0x180015544 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D3EA0 (-GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEA.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::Execute(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int64 *a2,
        struct Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *a3,
        const struct Microsoft::Diagnostics::ScenarioInst *a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  int v10; // eax
  unsigned int v11; // edi
  int ServiceProcessId; // eax
  unsigned int v13; // esi
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18[2]; // [rsp+48h] [rbp-60h] BYREF
  __m128i si128; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::~wstring(a2);
    return 2147942667LL;
  }
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring(a2);
    return 2147942487LL;
  }
  if ( *((_QWORD *)this + 17) )
  {
    v10 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(this, (char *)a2, a3, a4, a5);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::~wstring(a2);
      return v11;
    }
  }
  else if ( *((_QWORD *)this + 21) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    ServiceProcessId = Microsoft::Diagnostics::GetProcessDumpActionDef::GetServiceProcessId(this, a4, v18);
    v13 = ServiceProcessId;
    if ( ServiceProcessId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)ServiceProcessId);
      std::wstring::~wstring((unsigned __int64 *)v18);
      std::wstring::~wstring(a2);
      return v13;
    }
    v14 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(this, (__int64)a2, a3, a4, (__int64)v18, a5);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v14);
      std::wstring::~wstring((unsigned __int64 *)v18);
      std::wstring::~wstring(a2);
      return v15;
    }
    std::wstring::~wstring((unsigned __int64 *)v18);
  }
  else
  {
    v16 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
            this,
            (__int64)a2,
            a3,
            a4,
            (__int64)this + 184,
            a5);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::~wstring(a2);
      return v17;
    }
  }
  std::wstring::~wstring(a2);
  return 0LL;
}
