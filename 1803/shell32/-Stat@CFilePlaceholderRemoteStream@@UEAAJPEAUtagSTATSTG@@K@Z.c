/*
 * XREFs of ?Stat@CFilePlaceholderRemoteStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800A9BA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Stat(ULARGE_INTEGER *this, struct tagSTATSTG *a2)
{
  ULARGE_INTEGER v4; // rax

  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  v4 = this[17];
  a2->grfMode = 0;
  a2->cbSize = v4;
  return 0LL;
}
