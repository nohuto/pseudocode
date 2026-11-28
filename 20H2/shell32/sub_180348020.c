/*
 * XREFs of sub_180348020 @ 0x180348020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180348020(__int64 a1, LPWSTR *a2)
{
  const WCHAR *v2; // rcx

  *a2 = 0LL;
  v2 = *(const WCHAR **)(a1 + 104);
  if ( v2 )
    return SHStrDupW(v2, a2);
  else
    return -2147023728;
}
