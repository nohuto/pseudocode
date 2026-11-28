/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x180581114
 * Callers:
 *     ??1BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180110E68 (--1BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18057D964 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 72LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
