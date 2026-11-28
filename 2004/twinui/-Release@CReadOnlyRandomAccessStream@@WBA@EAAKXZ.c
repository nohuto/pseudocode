/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ @ 0x1800D6DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CReadOnlyRandomAccessStream::Release(__int64 a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 16));
}
