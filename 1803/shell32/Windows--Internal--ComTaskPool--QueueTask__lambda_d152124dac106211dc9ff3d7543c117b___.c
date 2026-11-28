/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x180402FD4
 * Callers:
 *     ExecuteItemCommandAsync @ 0x18040678C (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b_____lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18040281C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  LPVOID v6; // rax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b_____lambda_d152124dac106211dc9ff3d7543c117b___(
                                                     (__int64)v6,
                                                     a4);
  v9 = v4;
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, 1u, 0, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  return v7;
}
