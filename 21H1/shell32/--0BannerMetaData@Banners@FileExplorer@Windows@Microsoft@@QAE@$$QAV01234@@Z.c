/*
 * XREFs of ??0BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@$$QAV01234@@Z @ 0x699A63B9
 * Callers:
 *     ??$_Add@$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEJ$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PAI@Z @ 0x699A6378 (--$_Add@$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@-$CTSimpleArray@VBannerMeta.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerMetaData::BannerMetaData(_DWORD *this, _DWORD *a2)
{
  int v2; // eax
  int v3; // eax

  *this = *a2;
  this[2] = a2[2];
  this[3] = a2[3];
  v2 = a2[1];
  a2[1] = 0;
  a2[3] = 0;
  a2[2] = 0;
  this[1] = v2;
  this[4] = a2[4];
  this[5] = a2[5];
  this[7] = a2[7];
  this[8] = a2[8];
  v3 = a2[6];
  a2[6] = 0;
  a2[8] = 0;
  a2[7] = 0;
  this[6] = v3;
  return this;
}
