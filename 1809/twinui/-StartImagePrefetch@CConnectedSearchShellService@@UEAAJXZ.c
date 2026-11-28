/*
 * XREFs of ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ @ 0x180193CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180194518 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::StartImagePrefetch(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService::_DownloadPrefetchImages((CConnectedSearchShellService *)((char *)this - 152));
  return 0LL;
}
