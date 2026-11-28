/*
 * XREFs of ?Release@CFileRemovedEventArgs@@W7EAAKXZ @ 0x1800FD290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileRemovedEventArgs::Release(__int64 a1)
{
  return CFileRemovedEventArgs::Release((CFileUpdateRequestedEventArgs *)(a1 - 8));
}
