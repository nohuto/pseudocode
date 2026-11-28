/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QEAA@XZ @ 0x18057D670
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$3 @ 0x18013C996 (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--LoadSchema_--_1_--dtor$3.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18002D948 (-RemoveAll@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseI.c)
 *     ??$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_81c76dce45cb960f23b9a516c9535c19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1800BC814 (--$s_EnumAdaptor@V_lambda_81c76dce45cb960f23b9a516c9535c19_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
HLOCAL __fastcall CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>::~CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>(
        __int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 v4; // rax
  char v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = &v6;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_81c76dce45cb960f23b9a516c9535c19_>(
               (__int64)&v7,
               (LPVOID *)(v4 + 8 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
