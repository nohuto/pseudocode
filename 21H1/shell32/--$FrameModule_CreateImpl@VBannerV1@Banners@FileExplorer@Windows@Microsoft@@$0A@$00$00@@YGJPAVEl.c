/*
 * XREFs of ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DB876
 * Callers:
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x698DB6D7 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z.c)
 * Callees:
 *     ??$HNewAndZero@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@YGPAVBannerV1@Banners@FileExplorer@Windows@Microsoft@@XZ @ 0x698DB90D (--$HNewAndZero@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@YGPAVBannerV1@Banner.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // esi
  DirectUI::Button *v4; // eax
  DirectUI::Element *v5; // edi
  struct DirectUI::Layout *v8; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147024882;
  *a3 = 0;
  v8 = a1;
  v4 = (DirectUI::Button *)DirectUI::HNewAndZero<Microsoft::Windows::FileExplorer::Banners::BannerV1>();
  v5 = v4;
  if ( v4 )
  {
    v3 = DirectUI::Button::Initialize(v4, 0, v8, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v5, 1);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::ShellBorderLayout::Create(&v8);
        if ( v3 >= 0 )
        {
          v3 = DirectUI::Element::SetLayout(v5, v8);
          if ( v3 >= 0 )
          {
            *a3 = v5;
            v5 = 0;
          }
        }
      }
    }
    if ( v5 )
      DirectUI::Element::Destroy(v5, 0);
  }
  return v3;
}
