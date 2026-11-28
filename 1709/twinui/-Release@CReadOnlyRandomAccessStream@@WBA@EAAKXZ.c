/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ @ 0x18010F140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CReadOnlyRandomAccessStream::Release(__int64 a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 16));
}
