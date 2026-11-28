/*
 * XREFs of ?Stat@CFilePlaceholderRemoteStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800D15A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Stat(ULARGE_INTEGER *this, struct tagSTATSTG *a2)
{
  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  a2->cbSize = this[17];
  return 0LL;
}
