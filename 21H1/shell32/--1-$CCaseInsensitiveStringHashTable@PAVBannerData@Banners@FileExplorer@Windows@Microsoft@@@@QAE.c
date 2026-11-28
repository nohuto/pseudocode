/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QAE@XZ @ 0x699743A0
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x69908D93 (-RemoveAll@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseIns.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$s_EnumAdaptor@V_lambda_32aa88012bd4aca253550380fc6a55ba_@@@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGHPBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@ABQBGAAPAUNewMenuEntry@@@Z @ 0x69C71111 (--$s_EnumAdaptor@V_lambda_32aa88012bd4aca253550380fc6a55ba_@@@-$CSimpleHashTable@PBGPAUNewMenuEn.c)
 */

HLOCAL __thiscall CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>::~CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>(
        _DWORD *this)
{
  unsigned int v2; // esi
  int v3; // ecx
  int v4; // ebx
  _DWORD *v5; // eax
  char *v7; // [esp+10h] [ebp-18h] BYREF
  char v8; // [esp+17h] [ebp-11h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v2 = 0;
  v9 = 0;
  v3 = 1;
  v7 = &v8;
  if ( this[3] )
  {
    v4 = 0;
    do
    {
      if ( v2 >= this[1] )
        break;
      v5 = (_DWORD *)(v4 + this[3]);
      if ( *v5 == 1 )
        v3 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_32aa88012bd4aca253550380fc6a55ba_>(
               &v7,
               v5 + 1,
               v5 + 2);
      ++v2;
      v4 += 12;
    }
    while ( v3 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this);
  LOBYTE(v9) = 1;
  return CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this);
}
