/*
 * XREFs of _lambda_5ace844276a1a792a6365cb6c7f15881_::operator() @ 0x180200A58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881___::Run @ 0x180201700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5ace844276a1a792a6365cb6c7f15881___--Run.c)
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x180200EF4 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x180201C24 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180201CB8 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x180201E48 (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

unsigned int __fastcall lambda_5ace844276a1a792a6365cb6c7f15881_::operator()(__int64 a1)
{
  _MCGEN_TRACE_CONTEXT *v2; // rcx
  int ImageTaskGroup; // edi
  unsigned int result; // eax

  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z(
      (_MCGEN_TRACE_CONTEXT *)a1,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const wchar_t **)(a1 + 8));
  ImageTaskGroup = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  if ( ImageTaskGroup >= 0 )
  {
    ImageTaskGroup = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
                       *(CImageDownloader **)a1,
                       *(CImageDownloadTaskGroup **)(a1 + 40));
    if ( ImageTaskGroup >= 0 )
    {
      ImageTaskGroup = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 232LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 64LL),
        *(_QWORD *)(a1 + 8));
    }
  }
  result = (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0zq(v2, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *(const wchar_t **)(a1 + 8), ImageTaskGroup);
    result = (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (result & 4) != 0 )
    return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DownloadPrefetchImages_Stop);
  return result;
}
