/*
 * XREFs of sub_18053F050 @ 0x18053F050
 * Callers:
 *     sub_18054D810 @ 0x18054D810 (sub_18054D810.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 */

HRESULT __fastcall sub_18053F050(__int64 a1)
{
  const ITEMIDLIST *v1; // rdx
  HRESULT result; // eax
  int v3; // r8d

  v1 = *(const ITEMIDLIST **)(a1 + 208);
  result = 0;
  if ( v1 )
  {
    v3 = *(_DWORD *)(a1 + 368) | 0x20;
    *(_DWORD *)(a1 + 368) = v3;
    if ( !*(_QWORD *)(a1 + 216) )
    {
      *(_DWORD *)(a1 + 368) = v3 | 0x20000;
      return SHBindToObject(0LL, v1, 0LL, &stru_1805F47A8, (void **)(a1 + 216));
    }
  }
  return result;
}
