/*
 * XREFs of sub_180253B30 @ 0x180253B30
 * Callers:
 *     sub_180252598 @ 0x180252598 (sub_180252598.c)
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 *     sub_180252DFC @ 0x180252DFC (sub_180252DFC.c)
 *     sub_180253DF4 @ 0x180253DF4 (sub_180253DF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18025141C @ 0x18025141C (sub_18025141C.c)
 */

__int64 __fastcall sub_180253B30(__int64 a1, _DWORD *a2)
{
  HRESULT ThemePartSize; // edx
  HDC v5; // rdx
  void *v6; // rcx
  bool v7; // zf
  LONG cy; // ecx
  bool v9; // cc
  int v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+44h] [rbp-3Ch]
  int piVal; // [rsp+48h] [rbp-38h] BYREF
  SIZE v14; // [rsp+50h] [rbp-30h] BYREF
  RECT pBoundingRect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT pContentRect; // [rsp+68h] [rbp-18h] BYREF

  ThemePartSize = GetThemePartSize(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 1, 0, 0LL, TS_DRAW, &v14);
  if ( ThemePartSize >= 0 )
  {
    v5 = *(HDC *)(a1 + 120);
    v6 = *(void **)(a1 + 176);
    pBoundingRect.left = 0;
    pBoundingRect.top = 0;
    *(SIZE *)&pBoundingRect.right = v14;
    ThemePartSize = GetThemeBackgroundContentRect(v6, v5, 1, 0, &pBoundingRect, &pContentRect);
    if ( ThemePartSize >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 184) == 0;
      v11 = 16;
      v12 = 17;
      if ( v7 )
      {
        v11 = 12;
        v12 = 13;
      }
      sub_18025141C(*(_QWORD *)(a1 + 40), &v11);
      *a2 = v11 + *(_DWORD *)(a1 + 80);
      a2[1] = v12 + *(_DWORD *)(a1 + 84);
      ThemePartSize = GetThemeMetric(*(HTHEME *)(a1 + 176), 0LL, 0, 0, 2417, &piVal);
      if ( ThemePartSize >= 0 )
      {
        cy = v14.cy;
        v9 = piVal <= v14.cy;
        a2[2] = pContentRect.right + *a2 - pContentRect.left;
        if ( !v9 )
          cy = piVal;
        a2[3] = a2[1] + cy;
      }
    }
  }
  return (unsigned int)ThemePartSize;
}
