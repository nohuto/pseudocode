/*
 * XREFs of ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801B6CC0
 * Callers:
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801B77B8 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ETWConsumer::FailFastDiagtrackListenerError(char *a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    140LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EtwConsumer.h",
    (const char *)(unsigned int)a1);
  JUMPOUT(0x1801B6CDDLL);
}
