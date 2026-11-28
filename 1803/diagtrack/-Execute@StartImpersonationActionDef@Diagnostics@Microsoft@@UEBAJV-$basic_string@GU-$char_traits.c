/*
 * XREFs of ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001B050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B1D0 (-TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWor.c)
 *     ?TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B310 (-TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalati.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::Execute(
        Microsoft::Diagnostics::StartImpersonationActionDef *a1,
        unsigned __int64 *a2,
        struct Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *a3,
        const struct Microsoft::Diagnostics::ScenarioInst *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring(a2);
    return 2147942487LL;
  }
  if ( *((_QWORD *)a4 + 14) )
  {
    v8 = Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromRpc(a1, a3, a4);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)(unsigned int)v8);
      std::wstring::~wstring(a2);
      return v9;
    }
  }
  else
  {
    v6 = Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromTriggers(a1, a3, a4);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)(unsigned int)v6);
      std::wstring::~wstring(a2);
      return v7;
    }
  }
  std::wstring::~wstring(a2);
  return 0LL;
}
