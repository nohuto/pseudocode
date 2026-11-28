/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801AD470
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x1801BB6C0 (-IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId,
        int *pfValid)
{
  HRESULT result; // eax

  *pfValid = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
    return CTemplateDownloader::IsTemplateContentValid(
             *(CTemplateDownloader **)&this->_geoCoordinate.longitude,
             pszTemplateId,
             pfValid);
  return result;
}
