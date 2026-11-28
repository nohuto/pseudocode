/*
 * XREFs of _lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_::operator() @ 0x18014AE1C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___::Run @ 0x18014BAF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18014B270 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18014C024 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18014C05C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18014C1E8 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

__int64 __fastcall lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_::operator()(CImageDownloader **a1)
{
  __int64 result; // rax
  int v3; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart);
  result = CImageDownloader::_CheckIfShutdown(*a1);
  v3 = result;
  if ( (int)result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(*a1, a1[1]);
    v3 = result;
    if ( (int)result >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages(a1[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 7) + 232LL))(*((_QWORD *)*a1 + 7), 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0q(
             (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v3);
  return result;
}
