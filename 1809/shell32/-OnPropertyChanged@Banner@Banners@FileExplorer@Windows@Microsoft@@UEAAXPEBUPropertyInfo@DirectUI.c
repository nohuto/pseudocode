/*
 * XREFs of ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180016940
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x180011FF8 (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800121C4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4728 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800D0468 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18054E004 (-SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18054E6C8 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LONG right; // r15d
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 *v14; // rbx
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rax
  HWND v17; // rax
  __int64 v18; // rax
  HWND v19; // rax
  const struct tagSIZE *Extent; // rax
  int v21; // ebx
  LONG cx; // r15d
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  int v27; // eax
  int v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+30h] [rbp-38h] BYREF
  int v30; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v31; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::Windows::FileExplorer::Banners::Banner *v32; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    right = 0;
    v10 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    if ( Descendent )
    {
      Value = DirectUI::Element::GetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                2,
                0LL);
      right = DirectUI::Value::GetRect(Value)->right;
      if ( Value )
        DirectUI::Value::Release(Value);
    }
    Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(this, &v32);
    Root = DirectUI::Element::GetRoot(this);
    v14 = (__int64 *)element_cast<DirectUI::HWNDElement>((__int64)Root);
    v15 = DirectUI::Element::GetRoot(this);
    v16 = element_cast<DirectUI::HWNDElement>((__int64)v15);
    v30 = 146;
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
    SHLogicalToPhysicalDPI(v17, &v30, 0LL);
    v18 = *v14;
    v29 = 24;
    v19 = (HWND)(*(__int64 (__fastcall **)(__int64 *))(v18 + 360))(v14);
    SHLogicalToPhysicalDPI(v19, &v29, 0LL);
    v31 = 0LL;
    Extent = DirectUI::Element::GetExtent(this, &v31);
    v21 = (_DWORD)v32 + v30 + v29 - right;
    cx = Extent->cx;
    v23 = StrToID(L"BannerBackground");
    v24 = DirectUI::Element::FindDescendent(this, v23);
    if ( v24 )
      DirectUI::Element::SetVisible(v24, cx >= v21);
    if ( v31 )
      DirectUI::Value::Release(v31);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ScaleFactorProp) )
  {
    v33 = 0;
    v32 = this;
    DirectUI::Element::StartDefer(this, &v33);
    Microsoft::Windows::FileExplorer::Banners::Banner::UpdateImages(this);
    v25 = StrToID(L"BannerDescription");
    v26 = DirectUI::Element::FindDescendent(this, v25);
    if ( v26 )
    {
      v27 = Microsoft::Windows::FileExplorer::Banners::Banner::SetBodyTextHeight(this, v26);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x58,
          (unsigned int)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v27,
          v28);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
