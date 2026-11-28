/*
 * XREFs of sub_180426900 @ 0x180426900
 * Callers:
 *     sub_180426D2C @ 0x180426D2C (sub_180426D2C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18050E2D0 @ 0x18050E2D0 (sub_18050E2D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180426900(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r9d
  int v5; // edx
  HRESULT ThemeColor; // eax
  int v7; // eax
  int v8; // eax
  COLORREF pColor; // [rsp+30h] [rbp-38h] BYREF
  COLORREF v11; // [rsp+34h] [rbp-34h] BYREF
  DirectUI::Element *v12; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF
  HTHEME v14; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v14 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = -2147023728;
    v5 = 202;
LABEL_8:
    sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\syncproviderrecyclebin.cpp", v4);
    goto LABEL_14;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 204;
LABEL_7:
    v4 = ThemeColor;
    goto LABEL_8;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v11);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 206;
    goto LABEL_7;
  }
  v12 = *a1;
  v13 = 0;
  DirectUI::Element::StartDefer(v12, &v13);
  v7 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
  if ( v7 < 0 )
    sub_1801E13B8((int)retaddr, 209, (int)"shell\\shell32\\syncproviderrecyclebin.cpp", v7);
  v8 = sub_18050E2D0(*a1, L"LinksLabel", v11);
  if ( v8 < 0 )
    sub_1801E13B8((int)retaddr, 210, (int)"shell\\shell32\\syncproviderrecyclebin.cpp", v8);
  v3 = 0;
  sub_18006F2FC((__int64)&v12);
LABEL_14:
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
