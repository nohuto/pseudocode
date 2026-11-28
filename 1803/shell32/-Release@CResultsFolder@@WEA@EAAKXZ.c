/*
 * XREFs of ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x1800F17C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CResultsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 64));
}
