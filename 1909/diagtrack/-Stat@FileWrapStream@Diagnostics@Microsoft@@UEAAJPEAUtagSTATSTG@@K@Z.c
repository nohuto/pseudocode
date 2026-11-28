/*
 * XREFs of ?Stat@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800CFD90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Stat(
        Microsoft::Diagnostics::FileWrapStream *this,
        struct tagSTATSTG *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AC,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
