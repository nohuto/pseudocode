/*
 * XREFs of sub_1800183D0 @ 0x1800183D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800183D0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return -2147221232;
  if ( *(_QWORD *)(a1 + 160) )
    return -2147467259;
  return QISearch((void *)(a1 - 8), &stru_180595CE0, a3, a4);
}
