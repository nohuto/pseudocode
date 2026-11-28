/*
 * XREFs of ?GetText@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJKPEAPEA_W@Z @ 0x18021CF40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetText(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        __int64 a2,
        wchar_t **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
