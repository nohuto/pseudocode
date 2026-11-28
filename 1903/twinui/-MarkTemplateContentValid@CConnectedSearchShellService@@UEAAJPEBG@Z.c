/*
 * XREFs of ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801B15B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801BBEF4 (-MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::MarkTemplateContentValid(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
    return CTemplateDownloader::MarkTemplateContentValid(
             *(CTemplateDownloader **)&this->_geoCoordinate.longitude,
             pszTemplateId);
  return result;
}
