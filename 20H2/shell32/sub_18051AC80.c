/*
 * XREFs of sub_18051AC80 @ 0x18051AC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_180519DF8 @ 0x180519DF8 (sub_180519DF8.c)
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 */

__int64 __fastcall sub_18051AC80(LPVOID lpMem)
{
  HRESULT v2; // edi

  v2 = sub_18004C280();
  if ( v2 >= 0 )
  {
    sub_18051AA0C((__int64)lpMem);
    if ( !v2 )
      CoUninitialize();
  }
  if ( lpMem )
    sub_180519DF8(lpMem);
  return 0LL;
}
