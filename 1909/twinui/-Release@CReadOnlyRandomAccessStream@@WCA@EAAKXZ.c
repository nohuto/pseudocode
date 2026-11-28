/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ @ 0x1800DC8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CReadOnlyRandomAccessStream::Release(__int64 a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 32));
}
