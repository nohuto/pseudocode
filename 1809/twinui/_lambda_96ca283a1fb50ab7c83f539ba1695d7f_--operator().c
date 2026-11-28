/*
 * XREFs of _lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator() @ 0x18019EF98
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::Run @ 0x18019FE30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18019F55C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801A03A8 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801A03E4 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801A0580 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

__int64 __fastcall lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator()(CImageDownloader **a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v5; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart,
      a3);
  result = CImageDownloader::_CheckIfShutdown(*a1);
  v5 = result;
  if ( (int)result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(*a1, a1[1]);
    v5 = result;
    if ( (int)result >= 0 )
    {
      v5 = CImageDownloadTaskGroup::DownloadImages(a1[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 7) + 232LL))(*((_QWORD *)*a1 + 7), 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0q(
             (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v5);
  return result;
}
