/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698DA20A
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJPAPAUIUnknown@@@Z @ 0x698DA0E0 (-CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x698DB6D7 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,&unsigned short const * const g_szBanner1>(
        void **ppv)
{
  int WrapperForElement; // esi
  unsigned int *v4; // [esp+0h] [ebp-14h]
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  struct DirectUI::Element **v6; // [esp+4h] [ebp-10h]
  void **v7; // [esp+4h] [ebp-10h]
  DirectUI::Element *v8[2]; // [esp+8h] [ebp-Ch] BYREF

  WrapperForElement = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(
                        (struct DirectUI::Element *)v8,
                        v4,
                        v6);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v8[0], L"BannerV1");
    DirectUI::Element::SetLayoutPos(v8[0], 4);
    DirectUI::Element::EndDefer(v8[0], (unsigned int)v8[1]);
    WrapperForElement = CreateWrapperForElement(v8[0], ppv, v5, v7);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v8[0], 1);
  }
  return WrapperForElement;
}
