/*
 * XREFs of sub_18025319C @ 0x18025319C
 * Callers:
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 *     sub_180252DFC @ 0x180252DFC (sub_180252DFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180253D70 @ 0x180253D70 (sub_180253D70.c)
 */

int __fastcall sub_18025319C(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  HTHEME v5; // rax
  void *v6; // rbx
  RECT pRect; // [rsp+30h] [rbp-28h] BYREF

  if ( a4 <= a3[2] - *a3 )
    a3[2] = *a3 + a4;
  sub_180253D70(a1, a2, a3, &pRect);
  v5 = OpenThemeData(*(HWND *)(a1 + 48), L"ToolTip");
  v6 = v5;
  if ( v5 )
  {
    DrawThemeBackground(v5, *(HDC *)(a1 + 120), 1, 0, &pRect, 0LL);
    LODWORD(v5) = CloseThemeData(v6);
  }
  return (int)v5;
}
