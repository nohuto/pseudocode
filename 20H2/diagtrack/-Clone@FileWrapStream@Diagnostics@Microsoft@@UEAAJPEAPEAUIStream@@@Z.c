/*
 * XREFs of ?Clone@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAPEAUIStream@@@Z @ 0x1801B6980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Clone(
        Microsoft::Diagnostics::FileWrapStream *this,
        struct IStream **a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
