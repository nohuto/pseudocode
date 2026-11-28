/*
 * XREFs of sub_180253DF4 @ 0x180253DF4
 * Callers:
 *     sub_180252598 @ 0x180252598 (sub_180252598.c)
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 *     sub_180252DFC @ 0x180252DFC (sub_180252DFC.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180253B30 @ 0x180253B30 (sub_180253B30.c)
 */

__int64 __fastcall sub_180253DF4(__int64 a1, _DWORD *a2)
{
  int ThemeTextExtent; // edx
  __int64 v5; // rcx
  int v6; // ecx
  int v8; // [rsp+50h] [rbp-48h] BYREF
  int v9[4]; // [rsp+58h] [rbp-40h] BYREF
  int piVal; // [rsp+68h] [rbp-30h] BYREF
  tagRECT v11; // [rsp+70h] [rbp-28h] BYREF

  ThemeTextExtent = GetThemeTextExtent(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 0, 0, L"Mq", -1, 0, 0LL, &v11);
  if ( ThemeTextExtent >= 0 )
  {
    ThemeTextExtent = sub_180253B30(a1, v9);
    if ( ThemeTextExtent >= 0 )
    {
      *a2 = v9[2];
      a2[1] = v9[1];
      v5 = *(_QWORD *)(a1 + 40);
      v8 = 300;
      sub_18006D4E0(v5, &v8, 0LL);
      a2[2] = v8 + *a2;
      ThemeTextExtent = GetThemeMetric(*(HTHEME *)(a1 + 176), 0LL, 0, 0, 2417, &piVal);
      if ( ThemeTextExtent >= 0 )
      {
        v6 = v11.bottom - v11.top;
        if ( piVal > v11.bottom - v11.top )
          v6 = piVal;
        a2[3] = a2[1] + v6;
      }
    }
  }
  return (unsigned int)ThemeTextExtent;
}
