/*
 * XREFs of sub_1804CE02C @ 0x1804CE02C
 * Callers:
 *     sub_1804D2C50 @ 0x1804D2C50 (sub_1804D2C50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1804CC0C4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5.c)
 *     sub_1804CC770 @ 0x1804CC770 (sub_1804CC770.c)
 */

__int64 __fastcall sub_1804CE02C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  Concurrency::details::UMSFreeThreadProxy *v7; // rax
  struct Concurrency::details::IThreadProxyFactory *v8; // rdx
  void *v9; // r8
  Concurrency::details::UMSFreeThreadProxy *v10; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (Concurrency::details::UMSFreeThreadProxy *)sub_180040F50(0x150uLL);
  if ( v7 )
    v10 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v6 = (**(__int64 (__fastcall ***)(Concurrency::details::UMSFreeThreadProxy *, __int64, _QWORD *))v10)(v10, a2, a3);
    if ( v6 )
      sub_1804CC770(v10);
  }
  return v6;
}
