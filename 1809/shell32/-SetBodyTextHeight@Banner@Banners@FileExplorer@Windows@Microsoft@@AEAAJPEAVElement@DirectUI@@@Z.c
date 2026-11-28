/*
 * XREFs of ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18054E004
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1800115D0 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180016940 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800121C4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180532A5C (-DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::SetBodyTextHeight(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  HWND v5; // rax
  unsigned int LastError; // ebx
  HDC DC; // rax
  const char *v8; // r9
  HDC v9; // rdi
  int TextLineHeight; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Root = DirectUI::Element::GetRoot(this);
  v4 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v5 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  if ( !v5 )
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      325LL,
      (__int64)"shell\\shell32\\banners\\banner.cpp",
      (const char *)0x80070490LL);
    return LastError;
  }
  DC = GetDC(v5);
  v9 = DC;
  if ( !DC )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x148,
                  (__int64)"shell\\shell32\\banners\\banner.cpp",
                  v8);
    goto LABEL_11;
  }
  TextLineHeight = DUI_GetTextLineHeight(DC, a2);
  if ( !TextLineHeight )
  {
    LastError = -2147023728;
    v11 = 331LL;
    v12 = 2147943568LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v11, (__int64)"shell\\shell32\\banners\\banner.cpp", (const char *)v12);
    goto LABEL_11;
  }
  v13 = DirectUI::Element::SetHeight(a2, 3 * TextLineHeight);
  LastError = v13;
  if ( v13 < 0 )
  {
    v12 = (unsigned int)v13;
    v11 = 332LL;
    goto LABEL_9;
  }
  LastError = 0;
LABEL_11:
  if ( v9 )
    ReleaseDC(0LL, v9);
  return LastError;
}
