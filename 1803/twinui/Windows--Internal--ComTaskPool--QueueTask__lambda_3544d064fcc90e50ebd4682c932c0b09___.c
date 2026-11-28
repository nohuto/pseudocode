/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x18035CC18
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18035DE3C (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09_____lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x18035C810 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v6; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[1] = -2LL;
  v6 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v6 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09_____lambda_3544d064fcc90e50ebd4682c932c0b09___(
                                                     (__int64)v7,
                                                     a4);
  v10[0] = (__int64)v6;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
