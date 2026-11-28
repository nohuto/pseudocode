/*
 * XREFs of _lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_::operator() @ 0x180200B18
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___::Run @ 0x180201710 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x180200EF4 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x180201C24 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180201C5C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x180201DE8 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

signed int __fastcall lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_::operator()(__int64 a1)
{
  signed int result; // eax
  unsigned int v3; // ebx

  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart);
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  v3 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(
               *(CImageDownloader **)a1,
               *(CImageDownloadTaskGroup **)(a1 + 8));
    v3 = result;
    if ( result >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 8));
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 232LL))(
                 *(_QWORD *)(*(_QWORD *)a1 + 64LL),
                 0LL);
    }
  }
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0q(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v3);
  return result;
}
