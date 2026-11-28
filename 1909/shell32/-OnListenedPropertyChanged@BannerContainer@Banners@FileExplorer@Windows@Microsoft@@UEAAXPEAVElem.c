/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x18001A570
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x18001A690 (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x18001A76C (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x18001AAD8 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800CBC38 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  const struct tagSIZE *Extent; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 BannerId; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v12; // rax
  struct DirectUI::Value *v13; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v13 = 0LL;
    Extent = DirectUI::Element::GetExtent(a2, &v13);
    v7 = *((unsigned int *)this + 10);
    *(struct tagSIZE *)((char *)this + 28) = *Extent;
    BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v8, v7);
    v10 = StrToID(BannerId);
    Descendent = DirectUI::Element::FindDescendent(
                   (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 240),
                   v10);
    v12 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *(_QWORD *)((char *)this + 28) && v12 )
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        v12,
        *(struct tagSIZE *)((char *)this + 28));
    if ( v13 )
      DirectUI::Value::Release(v13);
  }
}
