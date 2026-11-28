/*
 * XREFs of ?Revert@FileWrapStream@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801B93A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Revert(Microsoft::Diagnostics::FileWrapStream *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x175,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
