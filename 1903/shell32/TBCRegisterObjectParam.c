/*
 * XREFs of TBCRegisterObjectParam @ 0x18003A6E4
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18003A28C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x18003A7E0 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     ?Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z @ 0x18003A868 (-Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z.c)
 *     _TBCGetBindCtx @ 0x18003AC6C (_TBCGetBindCtx.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCRegisterObjectParam(__int64 a1, struct IBindCtx *a2, void **a3)
{
  int v4; // eax
  HRESULT v5; // edi
  CThreadBindCtxLifetime *v6; // rax
  struct IUnknown *v7; // r8
  const unsigned __int16 *v8; // r9
  CThreadBindCtxLifetime *v9; // rbx
  struct IBindCtx *v10; // rsi
  struct IBindCtx *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v4 = TBCGetBindCtx(1LL, &v12);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (CThreadBindCtxLifetime *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 3) = 0;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
      *(_QWORD *)v6 = &CThreadBindCtxLifetime::`vftable';
      *((_DWORD *)v6 + 2) = 1;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = v12;
    if ( v9 )
    {
      v5 = CThreadBindCtxLifetime::Init(v9, v12, v7, v8);
      if ( v5 >= 0 )
        v5 = QISearch(v9, &stru_180560E90, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CThreadBindCtxLifetime::Release(v9);
    }
    else
    {
      v5 = -2147024882;
    }
    ((void (__fastcall *)(struct IBindCtx *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v5;
}
