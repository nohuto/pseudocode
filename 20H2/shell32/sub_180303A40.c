/*
 * XREFs of sub_180303A40 @ 0x180303A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180303A40(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = -2147221232;
  if ( !a2 )
    return QISearch((void *)(a1 - 64), &stru_1805AD500, a3, a4);
  return result;
}
