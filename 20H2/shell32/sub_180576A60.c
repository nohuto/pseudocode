/*
 * XREFs of sub_180576A60 @ 0x180576A60
 * Callers:
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_1805768B4 @ 0x1805768B4 (sub_1805768B4.c)
 *     sub_180576C1C @ 0x180576C1C (sub_180576C1C.c)
 *     sub_180577398 @ 0x180577398 (sub_180577398.c)
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 *     sub_180578CF0 @ 0x180578CF0 (sub_180578CF0.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 */

HANDLE __fastcall sub_180576A60(HWND hWnd, __int64 a2, unsigned int a3)
{
  HANDLE PropW; // rbx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  PropW = 0LL;
  memset(lpString, 0, 24);
  if ( (int)sub_18002F98C((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu-%lu", a2, a3) >= 0 )
    PropW = GetPropW(hWnd, lpString[0]);
  sub_18003E040((void **)lpString);
  return PropW;
}
