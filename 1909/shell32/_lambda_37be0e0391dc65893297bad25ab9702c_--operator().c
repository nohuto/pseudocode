/*
 * XREFs of _lambda_37be0e0391dc65893297bad25ab9702c_::operator() @ 0x18054F0FC
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x18054FCE0 (-SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1804E5A40 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 */

__int64 __fastcall lambda_37be0e0391dc65893297bad25ab9702c_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r9
  HRESULT ThemeColor; // eax
  DirectUI::Element *v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  COLORREF v12; // [rsp+30h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-24h] BYREF
  DirectUI::Element *v14; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 253LL;
    v5 = 2147943568LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)v5);
    goto LABEL_16;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v4 = 255LL;
LABEL_7:
    v5 = (unsigned int)ThemeColor;
    goto LABEL_8;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v12);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v4 = 257LL;
    goto LABEL_7;
  }
  v7 = *a1;
  v15 = 0;
  v14 = v7;
  DirectUI::Element::StartDefer(v7, &v15);
  v8 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      261LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v8);
  v9 = DUI_SetDescendentElementForegroundColor(*a1, L"BannerTitle", v12);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      262LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v9);
  v10 = DUI_SetDescendentElementForegroundColor(*a1, L"BannerDescription", v12);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      263LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v10);
  v3 = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v14);
LABEL_16:
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
