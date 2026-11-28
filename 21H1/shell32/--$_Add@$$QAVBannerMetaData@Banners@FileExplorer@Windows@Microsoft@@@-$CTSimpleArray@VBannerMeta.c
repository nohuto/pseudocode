/*
 * XREFs of ??$_Add@$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEJ$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PAI@Z @ 0x699A6378
 * Callers:
 *     ?Add@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEJ$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PAI@Z @ 0x699A6508 (-Add@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 * Callees:
 *     ??0BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@$$QAV01234@@Z @ 0x699A63B9 (--0BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@$$QAV01234@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEJII@Z @ 0x699A6E11 (-_EnsureCapacity@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPP.c)
 */

int __thiscall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // edi
  int v5; // eax

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    if ( 36 * this[1] + *this - 36 )
      Microsoft::Windows::FileExplorer::Banners::BannerMetaData::BannerMetaData(a2);
  }
  return v4;
}
