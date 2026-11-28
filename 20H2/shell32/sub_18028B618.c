/*
 * XREFs of sub_18028B618 @ 0x18028B618
 * Callers:
 *     sub_18028A960 @ 0x18028A960 (sub_18028A960.c)
 *     sub_18028AA5C @ 0x18028AA5C (sub_18028AA5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18028B618(__int64 a1, HWND a2, LONG a3, LONG a4)
{
  int v5; // ebx
  int v6; // edi
  HWND DlgItem; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  Rect.left = 0;
  Rect.top = 0;
  Rect.right = a3;
  v5 = a3 - *(_DWORD *)(a1 + 116);
  v6 = a4 - *(_DWORD *)(a1 + 120);
  Rect.bottom = a4;
  DlgItem = GetDlgItem(a2, 14151);
  SetWindowPos(DlgItem, 0LL, v5, v6, 0, 0, 0x15u);
  AdjustWindowRect(&Rect, 0x80CC2284, 0);
  SetWindowPos(a2, 0LL, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x16u);
  return 0LL;
}
