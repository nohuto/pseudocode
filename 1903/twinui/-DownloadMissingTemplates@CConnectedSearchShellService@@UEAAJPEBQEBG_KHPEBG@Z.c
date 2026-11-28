/*
 * XREFs of ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x1801ABC80
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x1801B17B0 (-QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801BA7A4 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::DownloadMissingTemplates(
        CConnectedSearchShellService *this,
        const wchar_t *const *rgpszTemplates,
        unsigned __int64 cTemplates,
        int fSigned,
        wchar_t *pszImpressionGuid)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
  {
    result = CTemplateDownloader::DownloadMissingTemplates(
               *(CTemplateDownloader **)&this->_geoCoordinate.longitude,
               rgpszTemplates,
               cTemplates,
               fSigned != 0,
               pszImpressionGuid);
    if ( result >= 0 && !fSigned )
      return CConnectedSearchShellService::QueueMissingPrefetchTemplates(this, rgpszTemplates, cTemplates);
  }
  return result;
}
