/*
 * XREFs of ??$HNewAndZero@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@YGPAVBannerV1@Banners@FileExplorer@Windows@Microsoft@@XZ @ 0x698DB90D
 * Callers:
 *     ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DB876 (--$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVEl.c)
 * Callees:
 *     ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x698DB942 (--0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerBase *DirectUI::HNewAndZero<Microsoft::Windows::FileExplorer::Banners::BannerV1>()
{
  HANDLE ProcessHeap; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v1; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 164;
  ProcessHeap = GetProcessHeap();
  v1 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(v1);
    *(_DWORD *)v2 = &Microsoft::Windows::FileExplorer::Banners::BannerV1::`vftable';
    *((_BYTE *)v2 + 160) = 1;
  }
  return v2;
}
