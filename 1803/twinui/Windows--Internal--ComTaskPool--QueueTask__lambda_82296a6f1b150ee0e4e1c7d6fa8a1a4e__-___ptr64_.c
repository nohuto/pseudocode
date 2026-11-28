/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_ @ 0x180061138
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180249F20 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64___lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_ @ 0x180060F6C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__-___ptr64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64_(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4)
{
  unsigned int v6; // ebp
  struct Windows::Internal::IComPoolTask *v7; // rbx
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v11[1] = -2LL;
  v6 = dword_18055B780;
  v7 = 0LL;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v7 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64_::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64___lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e______ptr64_(
                                                     v8,
                                                     a4);
  v11[0] = (__int64)v7;
  v9 = Windows::Internal::ComTaskPool::RunTask(3u, a2, v6, 0, v7, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v11);
  return v9;
}
