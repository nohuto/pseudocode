/*
 * XREFs of ??_G?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x180552F00
 * Callers:
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x180552B70 (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAJ_K@Z @ 0x180555FBC (-RemoveAt@-$CTSimpleArray@V-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$d.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180552A90 (--1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerData **__fastcall wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::`scalar deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerData **a1)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData *v1; // rdi

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::~BannerData(v1);
    operator delete(v1);
  }
  return a1;
}
