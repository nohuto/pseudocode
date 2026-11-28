/*
 * XREFs of ?GetTypeInfoCount@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAI@Z @ 0x18021B790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetTypeInfoCount(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        unsigned int *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    137LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
