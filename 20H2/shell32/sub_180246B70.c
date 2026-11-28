/*
 * XREFs of sub_180246B70 @ 0x180246B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180246B70(__int64 a1, LPWSTR *a2)
{
  HRESULT result; // eax
  const WCHAR *v3; // rcx

  *a2 = 0LL;
  result = 1;
  v3 = *(const WCHAR **)(a1 + 64);
  if ( v3 )
    return SHStrDupW(v3, a2);
  return result;
}
