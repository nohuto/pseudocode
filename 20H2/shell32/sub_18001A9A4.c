/*
 * XREFs of sub_18001A9A4 @ 0x18001A9A4
 * Callers:
 *     sub_18001A990 @ 0x18001A990 (sub_18001A990.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x18001AA38 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A9A4(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  Concurrency::details::UMSFreeThreadProxy *v6; // rax
  struct Concurrency::details::IThreadProxyFactory *v7; // rdx
  void *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (Concurrency::details::UMSFreeThreadProxy *)sub_180040F50(0x70uLL);
  if ( v6 )
    v10 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v6, v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a2, a3);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 48) + 40LL))(v10 + 48, 1LL);
  }
  return v5;
}
