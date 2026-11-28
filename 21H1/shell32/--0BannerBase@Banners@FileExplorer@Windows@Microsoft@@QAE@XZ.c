/*
 * XREFs of ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x698DB942
 * Callers:
 *     ??$HNewAndZero@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@YGPAVBannerV1@Banners@FileExplorer@Windows@Microsoft@@XZ @ 0x698DB90D (--$HNewAndZero@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@YGPAVBannerV1@Banner.c)
 *     ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69D0778F (--$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVE.c)
 * Callees:
 *     <none>
 */

Microsoft::Windows::FileExplorer::Banners::BannerBase *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this)
{
  DirectUI::Button::Button(this);
  *(_DWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerBase::`vftable';
  *((_DWORD *)this + 34) = 0;
  *((_WORD *)this + 70) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  return this;
}
