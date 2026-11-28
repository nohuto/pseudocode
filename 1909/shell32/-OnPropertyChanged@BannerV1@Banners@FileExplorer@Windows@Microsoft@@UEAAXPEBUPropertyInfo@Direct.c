/*
 * XREFs of ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18000E790
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800112BC (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800CBC38 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x18054FBD0 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180550328 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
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
  LONG v20; // ebx
  LONG cx; // r15d
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  int v26; // r8d
  int v27; // eax
  int v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+30h] [rbp-38h] BYREF
  int v30; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v31; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *v32; // [rsp+48h] [rbp-20h] BYREF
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
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *, Microsoft::Windows::FileExplorer::Banners::BannerV1 **))(*(_QWORD *)this + 384LL))(
      this,
      &v32);
    Root = DirectUI::Element::GetRoot(this);
    v14 = (__int64 *)element_cast<DirectUI::HWNDElement>(Root);
    v15 = DirectUI::Element::GetRoot(this);
    v16 = element_cast<DirectUI::HWNDElement>(v15);
    v30 = 146;
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
    SHLogicalToPhysicalDPI(v17, &v30, 0LL);
    v18 = *v14;
    v29 = 24;
    v19 = (HWND)(*(__int64 (__fastcall **)(__int64 *))(v18 + 360))(v14);
    SHLogicalToPhysicalDPI(v19, &v29, 0LL);
    v31 = 0LL;
    v20 = (_DWORD)v32 + v30 + v29 - right;
    cx = DirectUI::Element::GetExtent(this, &v31)->cx;
    v22 = StrToID(L"BannerBackground");
    v23 = DirectUI::Element::FindDescendent(this, v22);
    if ( v23 )
      DirectUI::Element::SetVisible(v23, cx >= v20);
    if ( v31 )
      DirectUI::Value::Release(v31);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ScaleFactorProp) )
  {
    v33 = 0;
    v32 = this;
    DirectUI::Element::StartDefer(this, &v33);
    Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
    v24 = StrToID(L"BannerDescription");
    v25 = DirectUI::Element::FindDescendent(this, v24);
    if ( v25 )
    {
      v27 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v25, v26);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (unsigned int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v27,
          v28);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
