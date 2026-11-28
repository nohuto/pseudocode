/*
 * XREFs of ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBG@Z@@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXAAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBG@Z@@Z @ 0x69D085EB
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 * Callees:
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SGHQBG0@Z @ 0x69C7180D (-CompareKey@CCaseInsensitiveStringCompare@@SGHQBG0@Z.c)
 *     ?_FreeBucket@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x69D0B9CD (-_FreeBucket@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseI.c)
 */

void __thiscall ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_PAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QAEJABQBG_Z____CSimpleHashTable_PBGPAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QAEXAAURemoveIfFreeString__1__DeleteItem___CStringHashTable_PAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QAEJABQBG_Z__Z(
        _DWORD *this,
        int a2)
{
  unsigned int v3; // esi
  int v4; // ebx
  int v5; // eax
  int v6; // [esp+8h] [ebp-4h]

  v3 = 0;
  if ( this[3] && this[1] )
  {
    v4 = 0;
    do
    {
      v5 = this[3];
      v6 = v5;
      if ( *(_DWORD *)(v4 + v5) == 1 )
      {
        if ( CCaseInsensitiveStringCompare::CompareKey(*(const WCHAR **)(v4 + v5 + 4), *(const WCHAR **)(a2 + 4)) )
        {
          CoTaskMemFree(*(LPVOID *)(v4 + v6 + 4));
          *(_BYTE *)a2 = 1;
          CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(v4 + this[3]);
        }
      }
      ++v3;
      v4 += 12;
    }
    while ( v3 < this[1] );
  }
}
