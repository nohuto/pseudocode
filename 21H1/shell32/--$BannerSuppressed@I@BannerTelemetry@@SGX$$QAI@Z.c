/*
 * XREFs of ??$BannerSuppressed@I@BannerTelemetry@@SGX$$QAI@Z @ 0x69D06635
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D06C60 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D07A30 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Instance@BannerLogging@@KGPAV1@XZ @ 0x699A5F97 (-Instance@BannerLogging@@KGPAV1@XZ.c)
 */

char __thiscall BannerTelemetry::BannerSuppressed<unsigned int>(int *this)
{
  struct BannerLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = BannerLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *this;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                     v4,
                     (unsigned __int8 *)&byte_6987375F,
                     v4,
                     v4,
                     (int)&v6);
    }
  }
  return (char)v2;
}
