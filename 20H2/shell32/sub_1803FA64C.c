/*
 * XREFs of sub_1803FA64C @ 0x1803FA64C
 * Callers:
 *     sub_1803FA7E0 @ 0x1803FA7E0 (sub_1803FA7E0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F65D8 @ 0x1803F65D8 (sub_1803F65D8.c)
 *     sub_1803F6B50 @ 0x1803F6B50 (sub_1803F6B50.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x1803FA6FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4.c)
 */

__int64 __fastcall sub_1803FA64C(__int64 *a1)
{
  Concurrency::details::UMSFreeThreadProxy *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  unsigned int v5; // r9d
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rbx
  _DWORD *v9; // rdx

  *a1 = 0LL;
  v2 = (Concurrency::details::UMSFreeThreadProxy *)sub_1801119B0(0xA8uLL);
  if ( v2 )
  {
    v7 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v2, v3, v4, v5);
    *a1 = 0LL;
    v8 = v7;
    if ( sub_18004E450(&iid, &iid) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v6 = 0;
    }
    else
    {
      v6 = sub_1803F65D8(v8, v9);
      if ( v6 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v8 )
      sub_1803F6B50(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
