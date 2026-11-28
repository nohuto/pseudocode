/*
 * XREFs of sub_18012D0C4 @ 0x18012D0C4
 * Callers:
 *     sub_18057C8A0 @ 0x18057C8A0 (sub_18057C8A0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1803AD9BC @ 0x1803AD9BC (sub_1803AD9BC.c)
 *     sub_18050E2D0 @ 0x18050E2D0 (sub_18050E2D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18012D0C4(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r9d
  int v5; // edx
  HRESULT ThemeColor; // eax
  COLORREF v8; // [rsp+30h] [rbp-30h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-2Ch] BYREF
  HTHEME v10; // [rsp+38h] [rbp-28h] BYREF
  DirectUI::Element *v11; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"FileExplorerBannerContainer");
  v10 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = -2147023728;
    v5 = 153;
LABEL_8:
    sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v4);
    goto LABEL_16;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 155;
LABEL_7:
    v4 = ThemeColor;
    goto LABEL_8;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v8);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 157;
    goto LABEL_7;
  }
  v11 = *a1;
  v12 = 0;
  DirectUI::Element::StartDefer(v11, &v12);
  if ( (int)DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000) < 0 )
    sub_1801E13B8(retaddr, 161LL, "shell\\shell32\\banners\\bannerkfm.cpp");
  if ( (int)sub_18050E2D0(*a1, L"BannerGlyph", v8) < 0 )
    sub_1801E13B8(retaddr, 162LL, "shell\\shell32\\banners\\bannerkfm.cpp");
  if ( (int)sub_18050E2D0(*a1, L"BannerDescription", v8) < 0 )
    sub_1801E13B8(retaddr, 163LL, "shell\\shell32\\banners\\bannerkfm.cpp");
  v3 = 0;
  sub_18006F2FC((__int64)&v11);
LABEL_16:
  sub_1803AD9BC(&v10);
  return v3;
}
