/*
 * XREFs of _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x1801BDE44
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::Run @ 0x1801BEC40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___--Run.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801BE36C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801BF1C4 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BF260 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801BF3FC (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

signed int __fastcall lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator()(__int64 a1)
{
  signed int result; // eax
  _MCGEN_TRACE_CONTEXT *v3; // rcx
  const _GUID *v4; // r8
  int v5; // edi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0z(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const _GUID **)(a1 + 8));
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  v5 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
               *(CImageDownloader **)a1,
               *(CImageDownloadTaskGroup **)(a1 + 40));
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
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    result = McTemplateU0zq(v3, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *(const _GUID **)(a1 + 8), v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DownloadPrefetchImages_Stop, v4);
  return result;
}
