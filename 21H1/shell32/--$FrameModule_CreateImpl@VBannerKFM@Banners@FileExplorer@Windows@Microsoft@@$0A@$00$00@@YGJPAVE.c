/*
 * XREFs of ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69D0778F
 * Callers:
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x69D0784C (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z.c)
 * Callees:
 *     ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x698DB942 (--0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Button **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v5; // eax
  DirectUI::Button *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  struct DirectUI::Layout *v10; // [esp+10h] [ebp-8h] BYREF

  LODWORD(v8) = 160;
  *a3 = 0;
  v3 = -2147024882;
  v10 = a1;
  ProcessHeap = GetProcessHeap();
  v5 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(v5);
    *(_DWORD *)v6 = &Microsoft::Windows::FileExplorer::Banners::BannerKFM::`vftable';
    v3 = DirectUI::Button::Initialize(v6, 0, v10, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v6, 1);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v3 >= 0 )
        {
          v3 = DirectUI::Element::SetLayout(v6);
          if ( v3 >= 0 )
          {
            *a3 = v6;
            v6 = 0;
          }
        }
      }
    }
    if ( v6 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return v3;
}
