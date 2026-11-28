/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@W7EAAKXZ @ 0x1800DC870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CReadOnlyRandomAccessStream::Release(__int64 a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 8));
}
