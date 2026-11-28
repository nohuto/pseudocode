/*
 * XREFs of sub_1805774E0 @ 0x1805774E0
 * Callers:
 *     sub_180576C1C @ 0x180576C1C (sub_180576C1C.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 */

HANDLE __fastcall sub_1805774E0(HWND hWnd)
{
  HANDLE PropW; // rbx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  PropW = 0LL;
  memset(lpString, 0, 24);
  if ( (int)sub_18002F98C((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL) >= 0 )
    PropW = GetPropW(hWnd, lpString[0]);
  sub_18003E040((void **)lpString);
  return PropW;
}
