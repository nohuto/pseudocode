/*
 * XREFs of sub_18038E2E0 @ 0x18038E2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038E2E0(__int64 a1, HMENU a2, UINT a3, unsigned int a4, unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *lpNewItem; // rbx

  if ( !*(_DWORD *)(a1 + 68) )
    return 2147500037LL;
  v8 = a4 + 1;
  if ( a4 + 1 > a5 )
    return 2147500037LL;
  if ( InsertMenuW(a2, a3, 0x400u, a4, (LPCWSTR)(a1 + 112)) )
  {
    lpNewItem = (const WCHAR *)(a1 + 632);
    if ( *lpNewItem )
      InsertMenuW(a2, a3 + 1, 0x400u, v8, lpNewItem);
  }
  return 2LL;
}
