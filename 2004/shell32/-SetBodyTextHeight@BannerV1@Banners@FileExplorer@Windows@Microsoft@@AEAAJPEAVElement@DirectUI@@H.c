/*
 * XREFs of ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x18057AC80
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18001F4A0 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18057A8D0 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180021238 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x18055EE14 (-DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?close@window_dc@wil@@SAXU12@@Z @ 0x18057B634 (-close@window_dc@wil@@SAXU12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  HWND v5; // rax
  unsigned int LastError; // ebx
  HDC DC; // rax
  const char *v8; // r9
  HDC v9; // rdi
  __int128 v10; // xmm6
  int TextLineHeight; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v16[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Root = DirectUI::Element::GetRoot(this);
  v4 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v5 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  if ( !v5 )
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)0x80070490LL);
    return LastError;
  }
  DC = GetDC(v5);
  v9 = DC;
  *(_QWORD *)v16 = DC;
  *(_QWORD *)&v16[2] = 0LL;
  v10 = (unsigned __int64)DC;
  if ( !DC )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE9,
                  (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
                  v8);
    goto LABEL_11;
  }
  TextLineHeight = DUI_GetTextLineHeight(DC, a2);
  if ( !TextLineHeight )
  {
    LastError = -2147023728;
    v12 = 2147943568LL;
    v13 = 236LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)v12);
    goto LABEL_11;
  }
  v14 = DirectUI::Element::SetHeight(a2, 3 * TextLineHeight);
  LastError = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v13 = 237LL;
    goto LABEL_9;
  }
  LastError = 0;
LABEL_11:
  if ( v9 )
  {
    *(_OWORD *)v16 = v10;
    wil::window_dc::close(v16);
  }
  return LastError;
}
