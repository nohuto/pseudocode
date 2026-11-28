/*
 * XREFs of ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801922B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180193FFC (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18019D688 (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

int __fastcall CConnectedSearchShellService::RemoveDownloadedTemplate(
        CTemplateDownloader **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::RemoveTemplate(this[70], a2);
  return result;
}
