/*
 * XREFs of sub_1805770E0 @ 0x1805770E0
 * Callers:
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 */

__int64 __fastcall sub_1805770E0(HWND hWnd, __int64 a2, unsigned int a3, void *a4)
{
  signed int v6; // ebx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  v6 = sub_18002F98C((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu-%lu", a2, a3);
  if ( v6 >= 0 )
    v6 = !SetPropW(hWnd, lpString[0], a4) ? 0x80004005 : 0;
  sub_18003E040((void **)lpString);
  return (unsigned int)v6;
}
