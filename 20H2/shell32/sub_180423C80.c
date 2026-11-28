/*
 * XREFs of sub_180423C80 @ 0x180423C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_18039546C @ 0x18039546C (sub_18039546C.c)
 */

__int64 __fastcall sub_180423C80(WCHAR *lpString1)
{
  HRESULT v2; // edi

  v2 = sub_18004C280();
  if ( v2 >= 0 )
  {
    sub_18039546C(lpString1);
    if ( !v2 )
      CoUninitialize();
  }
  CoTaskMemFree(lpString1);
  return 0LL;
}
