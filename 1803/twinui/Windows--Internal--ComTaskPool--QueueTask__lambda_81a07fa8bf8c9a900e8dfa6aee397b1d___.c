/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___ @ 0x18014A878
 * Callers:
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18014B750 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_____lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___ @ 0x18014A5EC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  struct Windows::Internal::IComPoolTask *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___::CTaskWrapper__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_____lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___(
                                                     v7,
                                                     a4);
  v10 = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v10);
  return v8;
}
