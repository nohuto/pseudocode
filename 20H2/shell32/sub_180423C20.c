/*
 * XREFs of sub_180423C20 @ 0x180423C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1803944E8 @ 0x1803944E8 (sub_1803944E8.c)
 */

__int64 __fastcall sub_180423C20(LPVOID pv)
{
  HRESULT v2; // edi

  v2 = sub_18004C280();
  if ( v2 >= 0 )
  {
    sub_1803944E8((__int64)pv);
    if ( !v2 )
      CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
