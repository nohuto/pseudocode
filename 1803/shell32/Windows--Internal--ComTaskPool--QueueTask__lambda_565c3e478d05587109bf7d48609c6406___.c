/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_565c3e478d05587109bf7d48609c6406___ @ 0x180360A7C
 * Callers:
 *     _lambda_4de504f7671ecbe3ea6c5868ddf5d88d_::operator() @ 0x180360EB4 (_lambda_4de504f7671ecbe3ea6c5868ddf5d88d_--operator().c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_565c3e478d05587109bf7d48609c6406___::CTaskWrapper__lambda_565c3e478d05587109bf7d48609c6406_____lambda_565c3e478d05587109bf7d48609c6406___ @ 0x180360538 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_565c3e478d05587109bf7d48609c6406___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_565c3e478d05587109bf7d48609c6406___(
        __int64 a1,
        __int64 a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rbx
  LPVOID v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::IComPoolTask *v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_565c3e478d05587109bf7d48609c6406___::CTaskWrapper__lambda_565c3e478d05587109bf7d48609c6406_____lambda_565c3e478d05587109bf7d48609c6406___(
                                                     (__int64)v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
  return v6;
}
