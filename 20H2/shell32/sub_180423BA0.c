/*
 * XREFs of sub_180423BA0 @ 0x180423BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_180390600 @ 0x180390600 (sub_180390600.c)
 */

__int64 __fastcall sub_180423BA0(HLOCAL hMem)
{
  HRESULT v2; // edi

  v2 = sub_18004C280();
  if ( v2 >= 0 )
  {
    if ( sub_180390600((LPCWCH)hMem + 4) )
      PostMessageW(*(HWND *)hMem, 0x4C0u, 0LL, 0LL);
    if ( !v2 )
      CoUninitialize();
  }
  LocalFree(hMem);
  return 0LL;
}
