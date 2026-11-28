/*
 * XREFs of ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x18011CA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 32));
}
