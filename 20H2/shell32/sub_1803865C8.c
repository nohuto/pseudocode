/*
 * XREFs of sub_1803865C8 @ 0x1803865C8
 * Callers:
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18036A6EC @ 0x18036A6EC (sub_18036A6EC.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1803865C8(__int64 a1)
{
  HWND v2; // rcx
  LRESULT result; // rax

  v2 = *(HWND *)(a1 + 16);
  if ( v2 )
  {
    if ( *(_DWORD *)(a1 + 1304) == 2 && *(_DWORD *)(a1 + 1332) != 2 )
      result = SendDlgItemMessageW(v2, 13075, 0xF4u, 3uLL, 0LL);
    if ( *(_DWORD *)(a1 + 1308) == 2 && *(_DWORD *)(a1 + 1336) != 2 )
      result = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13076, 0xF4u, 3uLL, 0LL);
    if ( !*(_BYTE *)(a1 + 42) && *(_DWORD *)(a1 + 1312) == 2 && *(_DWORD *)(a1 + 1340) != 2 )
      return SendDlgItemMessageW(*(HWND *)(a1 + 16), 13077, 0xF4u, 3uLL, 0LL);
  }
  return result;
}
