/*
 * XREFs of ?Stat@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180005780
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Stat(
        Microsoft::Diagnostics::FileWrapStream *this,
        struct tagSTATSTG *a2)
{
  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  return 2147500033LL;
}
