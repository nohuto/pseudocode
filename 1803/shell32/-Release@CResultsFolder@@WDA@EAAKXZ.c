/*
 * XREFs of ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x1800F3660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CResultsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 48));
}
