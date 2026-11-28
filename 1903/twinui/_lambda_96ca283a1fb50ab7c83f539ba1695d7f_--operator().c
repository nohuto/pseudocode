/*
 * XREFs of _lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator() @ 0x1801BDD9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::Run @ 0x1801BEC30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801BE36C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801BF1C4 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BF200 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801BF39C (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

signed int __fastcall lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  signed int result; // eax
  unsigned int v5; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart, a3);
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  v5 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(
               *(CImageDownloader **)a1,
               *(CImageDownloadTaskGroup **)(a1 + 8));
    v5 = result;
    if ( result >= 0 )
    {
      v5 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 8));
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 56LL) + 232LL))(
                 *(_QWORD *)(*(_QWORD *)a1 + 56LL),
                 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    return McTemplateU0q(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             (const _GUID *)v5);
  return result;
}
