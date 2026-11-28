/*
 * XREFs of ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x699A6428
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ @ 0x69908B8E (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEXXZ @ 0x6997B8FE (-RemoveAll@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B150 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData(
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 4);
}
