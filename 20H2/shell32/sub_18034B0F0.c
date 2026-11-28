/*
 * XREFs of sub_18034B0F0 @ 0x18034B0F0
 * Callers:
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18034B0F0(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rbx
  HRESULT result; // eax

  v2 = (LPWSTR *)(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  result = 0;
  *v2 = 0LL;
  if ( a2 )
    return SHStrDupW(a2, v2);
  return result;
}
