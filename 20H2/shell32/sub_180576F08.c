/*
 * XREFs of sub_180576F08 @ 0x180576F08
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180577398 @ 0x180577398 (sub_180577398.c)
 */

void __fastcall sub_180576F08(HMENU a1, HWND hWnd)
{
  LPCWSTR lpString[3]; // [rsp+20h] [rbp-40h] BYREF
  tagMENUINFO v5; // [rsp+38h] [rbp-28h] BYREF

  sub_180577398();
  v5.cbSize = 40;
  v5.fMask = 2;
  memset(&v5.dwStyle, 0, 32);
  if ( GetMenuInfo(a1, &v5) && v5.hbrBack )
  {
    DeleteObject(v5.hbrBack);
    v5.hbrBack = 0LL;
    SetMenuInfo(a1, &v5);
  }
  memset(lpString, 0, sizeof(lpString));
  if ( (int)sub_18002F98C((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL) >= 0 )
    RemovePropW(hWnd, lpString[0]);
  sub_18003E040((void **)lpString);
}
