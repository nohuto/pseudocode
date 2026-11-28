/*
 * XREFs of ?SetBaseTimestamp@AgentETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x18022D500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::SetBaseTimestamp(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        const __int64 *a2,
        const __int64 *a3,
        const __int64 *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x315,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
