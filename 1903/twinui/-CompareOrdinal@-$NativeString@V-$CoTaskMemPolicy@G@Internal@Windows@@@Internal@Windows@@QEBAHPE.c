/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C
 * Callers:
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z @ 0x1801ABD10 (-DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z.c)
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801AF0E0 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AF630 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801AF9B0 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801B2FF4 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801B3A6C (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801BFD68 (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180399604 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803996E0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x18039A7E0 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18039CDE8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     _lambda_da38674d014099688454778885e26023_::operator() @ 0x180409D18 (_lambda_da38674d014099688454778885e26023_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18040B8E8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180452EA8 (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t *psz,
        const unsigned __int64 cch)
{
  const wchar_t *v3; // r10
  unsigned __int64 cchStringData; // rax
  wchar_t *pszStringData; // rcx
  int v6; // r9d

  v3 = pszStatus;
  cchStringData = this->_cchStringData;
  pszStringData = this->_pszStringData;
  v6 = psz != 0LL ? cch : 0;
  if ( !psz )
    psz = pszStatus;
  if ( cchStringData == -1LL )
  {
    if ( pszStringData )
    {
      do
        ++cchStringData;
      while ( pszStringData[cchStringData] );
    }
    else
    {
      LODWORD(cchStringData) = 0;
    }
  }
  if ( pszStringData )
    v3 = pszStringData;
  return CompareStringOrdinal(v3, cchStringData, psz, v6, 0);
}
