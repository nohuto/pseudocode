/*
 * XREFs of sub_180316A1C @ 0x180316A1C
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180315E9C @ 0x180315E9C (sub_180315E9C.c)
 *     sub_180315F54 @ 0x180315F54 (sub_180315F54.c)
 */

LRESULT __fastcall sub_180316A1C(__int64 a1)
{
  HWND v2; // rcx
  _DWORD lParam[28]; // [rsp+20h] [rbp-88h] BYREF

  memset(&lParam[1], 0, 0x64uLL);
  v2 = *(HWND *)(a1 + 24);
  lParam[0] = 4096;
  SendMessageW(v2, 0x407u, 1uLL, (LPARAM)lParam);
  sub_180315E9C(a1, *(_DWORD *)(a1 + 2052), *(_DWORD *)(a1 + 200));
  return sub_180315F54(a1, *(_DWORD *)(a1 + 2052), *(_DWORD *)(a1 + 200));
}
