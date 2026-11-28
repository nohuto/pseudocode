/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_825ef71d69a01f250228ac207a2dca96___ @ 0x18012260C
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_7d0b2b4aac1cc29bfdf5d7715ca7c4a8___ @ 0x1801227CC (CShellChromeControls--_RunAsyncTask__lambda_7d0b2b4aac1cc29bfdf5d7715ca7c4a8___.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96_____lambda_825ef71d69a01f250228ac207a2dca96___ @ 0x180122080 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_825ef71d69a01f250228ac207a2dca96___(
        __int64 a1,
        _QWORD *a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rbx
  _QWORD *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::IComPoolTask *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96_____lambda_825ef71d69a01f250228ac207a2dca96___(
                                                     v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
