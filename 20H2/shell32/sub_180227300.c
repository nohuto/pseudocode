/*
 * XREFs of sub_180227300 @ 0x180227300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180227300(__int64 a1, unsigned int a2, __int64 a3, const IID *a4, void **a5)
{
  if ( a2 == 35651599 )
    return QISearch((void *)(a1 - 8), &stru_18059AAD0, a4, a5);
  else
    return sub_18001A640(a1, a2, a3, (__int64)a4, a5);
}
