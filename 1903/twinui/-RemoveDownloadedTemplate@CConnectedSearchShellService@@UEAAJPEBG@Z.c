/*
 * XREFs of ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801B1A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801BC42C (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::RemoveDownloadedTemplate(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
    return CTemplateDownloader::RemoveTemplate(*(CTemplateDownloader **)&this->_geoCoordinate.longitude, pszTemplateId);
  return result;
}
