/*
 * XREFs of ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x180551040
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001CDEC (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C35F4 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        _DWORD *a2)
{
  int v2; // ebx
  _QWORD *v3; // r14
  int v4; // r15d
  __int64 v5; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  const struct tagSIZE *MinSize; // rax
  LONG cy; // ecx
  struct DirectUI::Element *Root; // rax
  __int64 v13; // rax
  HWND v14; // rax
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rax
  HWND v17; // rax
  struct tagSIZE result; // rax
  int v19[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v20[5]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  v20[0] = L"BannerGlyph";
  v3 = v20;
  v4 = 0;
  v20[1] = L"BannerDescription";
  v5 = 0LL;
  v20[2] = L"BannerButton1";
  v20[3] = L"BannerButton2";
  v20[4] = L"eltCloseBannerButton";
  do
  {
    v8 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    if ( Descendent )
    {
      *(_QWORD *)v19 = 0LL;
      MinSize = DirectUI::Element::GetMinSize(Descendent, (struct DirectUI::Value **)v19);
      cy = MinSize->cy;
      v4 += MinSize->cx;
      if ( cy <= v2 )
        cy = v2;
      v2 = cy;
      if ( *(_QWORD *)v19 )
        DirectUI::Value::Release(*(DirectUI::Value **)v19);
    }
    ++v3;
    ++v5;
  }
  while ( v5 != (&v21 >= v20 ? 5 : 0) );
  Root = DirectUI::Element::GetRoot(this);
  v13 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v19[0] = v4;
  v14 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
  SHLogicalToPhysicalDPI(v14, v19, 0LL);
  *a2 = v19[0];
  v15 = DirectUI::Element::GetRoot(this);
  v16 = element_cast<DirectUI::HWNDElement>((__int64)v15);
  v19[0] = v2;
  v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
  SHLogicalToPhysicalDPI(v17, v19, 0LL);
  result = (struct tagSIZE)a2;
  a2[1] = v19[0];
  return result;
}
