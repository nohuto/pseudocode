/*
 * XREFs of sub_1800EE0A4 @ 0x1800EE0A4
 * Callers:
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 *     sub_1800ECB8C @ 0x1800ECB8C (sub_1800ECB8C.c)
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1800ED258 @ 0x1800ED258 (sub_1800ED258.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 *     sub_1800EDD64 @ 0x1800EDD64 (sub_1800EDD64.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 *     sub_1800FF660 @ 0x1800FF660 (sub_1800FF660.c)
 *     sub_1803ADB70 @ 0x1803ADB70 (sub_1803ADB70.c)
 *     sub_1803AE070 @ 0x1803AE070 (sub_1803AE070.c)
 * Callees:
 *     sub_1800EE804 @ 0x1800EE804 (sub_1800EE804.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800EE0A4(__int64 a1)
{
  HWND v2; // rcx
  HWND v3; // r10
  LONG bottom; // r9d
  LONG left; // r8d
  int v6; // ecx
  int cy; // [rsp+28h] [rbp-40h]
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(HWND *)(a1 + 1280);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*(HWND *)(a1 + 1280), 0);
      sub_1800EE804();
    }
    GetWindowRect(*(HWND *)(a1 + 1128), &Rect);
    v3 = *(HWND *)(a1 + 1280);
    bottom = Rect.bottom;
    left = Rect.left;
    if ( (*(_BYTE *)(a1 + 1252) & 4) != 0 )
    {
      SetWindowPos(v3, 0LL, Rect.left, Rect.bottom, *(_DWORD *)(a1 + 1312), *(_DWORD *)(a1 + 1316), 0x10u);
    }
    else
    {
      v6 = Rect.right - Rect.left;
      cy = *(_DWORD *)(a1 + 1364);
      *(_DWORD *)(a1 + 1312) = Rect.right - Rect.left;
      SetWindowPos(v3, 0LL, left, bottom, v6, cy, 0x10u);
    }
  }
}
