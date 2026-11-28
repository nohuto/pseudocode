/*
 * XREFs of sub_180542EF8 @ 0x180542EF8
 * Callers:
 *     sub_180536338 @ 0x180536338 (sub_180536338.c)
 *     sub_180547CF0 @ 0x180547CF0 (sub_180547CF0.c)
 *     sub_18054A650 @ 0x18054A650 (sub_18054A650.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050BDDC @ 0x18050BDDC (sub_18050BDDC.c)
 */

COLORREF __fastcall sub_180542EF8(HDC hdc, LONG *a2, COLORREF a3)
{
  COLORREF v5; // eax
  LONG v6; // edx
  COLORREF v7; // edi
  LONG v8; // ecx
  LONG v9; // edx
  RECT v11; // [rsp+40h] [rbp-20h] BYREF

  v5 = SetBkColor(hdc, a3);
  v6 = a2[1];
  v7 = v5;
  v11.left = *a2;
  v11.right = a2[2];
  v11.bottom = v6 + 1;
  v11.top = v6;
  sub_18050BDDC(hdc, 0, 0, 2u, &v11, 0LL, 0);
  v8 = *a2;
  v11.top = a2[1];
  v11.right = v8 + 1;
  v11.bottom = a2[3];
  v11.left = v8;
  sub_18050BDDC(hdc, 0, 0, 2u, &v11, 0LL, 0);
  v11.right = a2[2];
  v11.left = v11.right - 1;
  v11.top = a2[1];
  v11.bottom = a2[3];
  sub_18050BDDC(hdc, 0, 0, 2u, &v11, 0LL, 0);
  v9 = a2[3];
  v11.left = *a2;
  v11.top = v9 - 1;
  v11.right = a2[2];
  v11.bottom = v9;
  sub_18050BDDC(hdc, 0, 0, 2u, &v11, 0LL, 0);
  return SetBkColor(hdc, v7);
}
