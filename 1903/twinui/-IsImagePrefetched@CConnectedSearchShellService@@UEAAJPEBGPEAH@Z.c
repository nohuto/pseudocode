/*
 * XREFs of ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801AD400
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3718 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x1801BE670 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::IsImagePrefetched(
        CConnectedSearchShellService *this,
        const wchar_t *pszImage,
        int *pfIsPrefetched)
{
  HRESULT result; // eax

  *pfIsPrefetched = 0;
  result = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 152));
  if ( result >= 0 )
    return CImageDownloader::IsImagePrefetched(
             *(CImageDownloader **)&this->_geoCoordinate.radius,
             pszImage,
             pfIsPrefetched);
  return result;
}
