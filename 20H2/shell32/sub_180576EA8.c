/*
 * XREFs of sub_180576EA8 @ 0x180576EA8
 * Callers:
 *     sub_180577398 @ 0x180577398 (sub_180577398.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 */

void __fastcall sub_180576EA8(HWND hWnd, __int64 a2, unsigned int a3)
{
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  if ( (int)sub_18002F98C((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu-%lu", a2, a3) >= 0 )
    RemovePropW(hWnd, lpString[0]);
  sub_18003E040((void **)lpString);
}
