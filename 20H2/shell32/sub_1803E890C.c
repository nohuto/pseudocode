/*
 * XREFs of sub_1803E890C @ 0x1803E890C
 * Callers:
 *     sub_1803E98A0 @ 0x1803E98A0 (sub_1803E98A0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3 @ 0x1803E8CE4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3.c)
 */

__int64 __fastcall sub_1803E890C(_QWORD *a1)
{
  Concurrency::details::UMSFreeThreadProxy *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  unsigned int v5; // r9d
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (Concurrency::details::UMSFreeThreadProxy *)sub_1801119B0(0x90uLL);
  if ( v2 )
  {
    v7 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v2, v3, v4, v5);
    v10 = 0LL;
    sub_1801E4ED4((__int64 *)&v10, v7);
    v8 = (__int64)v10;
    v6 = (**v10)(v10, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
