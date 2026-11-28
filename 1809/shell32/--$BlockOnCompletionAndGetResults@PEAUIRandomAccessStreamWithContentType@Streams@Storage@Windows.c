/*
 * XREFs of ??$BlockOnCompletionAndGetResults@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18054EE24
 * Callers:
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x180550804 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18054F384 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStreamWithContentType@S.c)
 */

__int64 __fastcall BlockOnCompletionAndGetResults<Windows::Storage::Streams::IRandomAccessStreamWithContentType *,Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>>(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}
