/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___ @ 0x18012275C
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_b4247528a05e6278c7a5543ef33c49a6___ @ 0x180122934 (CShellChromeControls--_RunAsyncTask__lambda_b4247528a05e6278c7a5543ef33c49a6___.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754_____lambda_e9cca40e684ac7f5e9f8a75fc7f09754___ @ 0x1801221C4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___(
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
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754_____lambda_e9cca40e684ac7f5e9f8a75fc7f09754___(
                                                     v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
