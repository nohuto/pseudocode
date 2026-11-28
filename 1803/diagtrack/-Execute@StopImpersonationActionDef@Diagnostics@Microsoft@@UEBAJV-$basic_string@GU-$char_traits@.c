/*
 * XREFs of ?Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001B5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?ClearImpersonationInfo@EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800123E4 (-ClearImpersonationInfo@EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopImpersonationActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        void **a3)
{
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopimpersonationaction.cpp",
      v5);
    JUMPOUT(0x18001B62DLL);
  }
  Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::ClearImpersonationInfo(a3);
  std::wstring::~wstring(a2);
  return 0LL;
}
