/*
 * XREFs of _lambda_39870b981a81837f1a85ee89589bb574_::operator() @ 0x180401EF4
 * Callers:
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180402308 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1804E5428 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 */

__int64 __fastcall lambda_39870b981a81837f1a85ee89589bb574_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r9
  HRESULT ThemeColor; // eax
  DirectUI::Element *v7; // rcx
  int v8; // eax
  int v9; // eax
  COLORREF pColor; // [rsp+30h] [rbp-28h] BYREF
  COLORREF v12; // [rsp+34h] [rbp-24h] BYREF
  DirectUI::Element *v13; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 201LL;
    v5 = 2147943568LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)v5);
    goto LABEL_14;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v4 = 203LL;
LABEL_7:
    v5 = (unsigned int)ThemeColor;
    goto LABEL_8;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v12);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v4 = 205LL;
    goto LABEL_7;
  }
  v7 = *a1;
  v14 = 0;
  v13 = v7;
  DirectUI::Element::StartDefer(v7, &v14);
  v8 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v8);
  v9 = DUI_SetDescendentElementForegroundColor(*a1, L"LinksLabel", v12);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v9);
  v3 = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
LABEL_14:
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
