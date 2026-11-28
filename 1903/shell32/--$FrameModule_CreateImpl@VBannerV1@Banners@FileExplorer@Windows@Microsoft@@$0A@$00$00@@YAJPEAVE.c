/*
 * XREFs of ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800102A8
 * Callers:
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1800103F8 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@.c)
 * Callees:
 *     ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18001039C (--0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        Microsoft::Windows::FileExplorer::Banners::BannerBase **a3)
{
  int v6; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)DirectUI::HAllocAndZero(
                                                                  (DirectUI *)0x108,
                                                                  (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(v7);
    *((_BYTE *)v8 + 256) = 1;
    *(_QWORD *)v8 = &Microsoft::Windows::FileExplorer::Banners::BannerV1::`vftable';
  }
  if ( v8 )
  {
    v6 = DirectUI::Button::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
