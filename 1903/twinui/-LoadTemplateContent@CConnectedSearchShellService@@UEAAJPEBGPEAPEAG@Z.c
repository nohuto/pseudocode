/*
 * XREFs of ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x1801AD4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BB74C (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::LoadTemplateContent(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId,
        wchar_t **ppszXamlContent)
{
  HRESULT result; // eax

  *ppszXamlContent = 0LL;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
    return CTemplateDownloader::LoadTemplateContent(
             *(CTemplateDownloader **)&this->_geoCoordinate.longitude,
             pszTemplateId,
             ppszXamlContent);
  return result;
}
