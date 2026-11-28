/*
 * XREFs of sub_180334B88 @ 0x180334B88
 * Callers:
 *     sub_180333E68 @ 0x180333E68 (sub_180333E68.c)
 *     sub_1803355EC @ 0x1803355EC (sub_1803355EC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803354B8 @ 0x1803354B8 (sub_1803354B8.c)
 */

LRESULT __fastcall sub_180334B88(__int64 a1)
{
  bool v2; // cf
  char v3; // al
  HWND v4; // rcx
  LPARAM lParam[16]; // [rsp+20h] [rbp-98h] BYREF

  sub_1803354B8(a1);
  memset(lParam, 0, 0x74uLL);
  v2 = *(_BYTE *)(a1 + 508) != 0;
  lParam[0] = 0x6840001200000074LL;
  HIDWORD(lParam[2]) = *(_DWORD *)(a1 + 476);
  v3 = *(_BYTE *)(a1 + 511);
  LODWORD(lParam[1]) = v2 ? 18 : 16;
  LOBYTE(lParam[3]) = v3;
  sub_180055790((_WORD *)&lParam[3] + 1, 32LL, a1 + 516);
  v4 = *(HWND *)(a1 + 352);
  WORD2(lParam[11]) = *(_WORD *)(a1 + 504);
  BYTE1(lParam[3]) = *(_BYTE *)(a1 + 515);
  return SendMessageW(v4, 0x444u, 1uLL, (LPARAM)lParam);
}
