/*
 * XREFs of ?QueryInterface@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019AA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::QueryInterface(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB0,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
