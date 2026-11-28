/*
 * XREFs of _lambda_5ace844276a1a792a6365cb6c7f15881_::operator() @ 0x18014AD5C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881___::Run @ 0x18014BAE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881___--Run.c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18014B270 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18014C024 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18014C0B8 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18014C248 (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

__int64 __fastcall lambda_5ace844276a1a792a6365cb6c7f15881_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  int ImageTaskGroup; // edi
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z(a1, (__int64)&ConnectedSearch_ImageDownloaderPreFetchTaskStart, *(const wchar_t **)(a1 + 8));
  ImageTaskGroup = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  if ( ImageTaskGroup >= 0 )
  {
    ImageTaskGroup = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
                       *(CImageDownloader **)a1,
                       *(struct CImageDownloadTaskGroup **)(a1 + 40));
    if ( ImageTaskGroup >= 0 )
    {
      ImageTaskGroup = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 56LL) + 232LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 56LL),
        *(_QWORD *)(a1 + 8));
    }
  }
  result = (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0zq(v2, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *(const wchar_t **)(a1 + 8), ImageTaskGroup);
    result = (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (result & 4) != 0 )
    return McTemplateU0(
             (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_DownloadPrefetchImages_Stop);
  return result;
}
