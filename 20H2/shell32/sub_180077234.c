/*
 * XREFs of sub_180077234 @ 0x180077234
 * Callers:
 *     sub_180077220 @ 0x180077220 (sub_180077220.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800772DC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180077234(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  HANDLE ProcessHeap; // rax
  Concurrency::details::UMSFreeThreadProxy *v7; // rax
  struct Concurrency::details::IThreadProxyFactory *v8; // rdx
  void *v9; // r8
  unsigned int v10; // r9d
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD *); // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (Concurrency::details::UMSFreeThreadProxy *)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805A6AE8;
    throw (std::bad_alloc *)pExceptionObject;
  }
  v11 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
                                                               v7,
                                                               v8,
                                                               v9,
                                                               v10);
  v12 = v11;
  if ( v11 )
  {
    v5 = (**v11)(v11, a2, a3);
    if ( v5 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *), __int64))v12[6][5])(v12 + 6, 1LL);
  }
  return v5;
}
