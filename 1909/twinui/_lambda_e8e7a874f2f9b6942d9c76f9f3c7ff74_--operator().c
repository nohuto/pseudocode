/*
 * XREFs of _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x1801BC8F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::Run @ 0x1801BD700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___--Run.c)
 * Callees:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180148520 (McTemplateU0zq.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801BCE1C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801BDC84 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BDD20 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801BDEBC (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

signed int __fastcall lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator()(__int64 a1)
{
  signed int result; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // edi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const wchar_t **)(a1 + 8));
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  v5 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
               *(CImageDownloader **)a1,
               *(struct CImageDownloadTaskGroup **)(a1 + 40));
    v5 = result;
    if ( result >= 0 )
    {
      v5 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 56LL) + 232LL))(
                 *(_QWORD *)(*(_QWORD *)a1 + 56LL),
                 *(_QWORD *)(a1 + 8));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0zq(v3, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *(const wchar_t **)(a1 + 8), v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    return McTemplateU0(
             (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_DownloadPrefetchImages_Stop,
             v4);
  return result;
}
