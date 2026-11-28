/*
 * XREFs of sub_180514680 @ 0x180514680
 * Callers:
 *     sub_1804FC598 @ 0x1804FC598 (sub_1804FC598.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x180512068 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6.c)
 *     sub_180512C84 @ 0x180512C84 (sub_180512C84.c)
 *     sub_180512D60 @ 0x180512D60 (sub_180512D60.c)
 */

__int64 __fastcall sub_180514680(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  int v10; // edi
  Concurrency::details::UMSFreeThreadProxy *v11; // rax
  struct Concurrency::details::IThreadProxyFactory *v12; // rdx
  void *v13; // r8
  Concurrency::details::UMSFreeThreadProxy *v14; // rbx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (Concurrency::details::UMSFreeThreadProxy *)sub_1801119B0(0xF0uLL);
  if ( v11 )
    v14 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v11, v12, v13);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v10 = sub_180512C84((__int64)v14, a3, a4);
    if ( v10 >= 0 )
    {
      v16[0] = a1;
      v16[1] = a2;
      v10 = sub_180512D60((__int64)v14, v16);
      if ( v10 >= 0 )
        v10 = (**(__int64 (__fastcall ***)(Concurrency::details::UMSFreeThreadProxy *, const IID *, _QWORD *))v14)(
                v14,
                &stru_1805F4A18,
                a6);
    }
    (*(void (__fastcall **)(Concurrency::details::UMSFreeThreadProxy *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v10;
}
