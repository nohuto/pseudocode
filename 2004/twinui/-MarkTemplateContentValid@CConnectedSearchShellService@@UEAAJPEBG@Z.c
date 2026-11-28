/*
 * XREFs of ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018F810
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191A4C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18019AB88 (-MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

int __fastcall CConnectedSearchShellService::MarkTemplateContentValid(
        CTemplateDownloader **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
    return CTemplateDownloader::MarkTemplateContentValid(this[70], a2);
  return result;
}
