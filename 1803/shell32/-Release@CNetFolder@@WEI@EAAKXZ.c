/*
 * XREFs of ?Release@CNetFolder@@WEI@EAAKXZ @ 0x1800F08A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CNetFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 72));
}
