/*
 * XREFs of TBCRegisterObjectParam @ 0x180027588
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x180027514 (BindCtx_RegisterObjectParam.c)
 *     _TBCGetBindCtx @ 0x1800276B0 (_TBCGetBindCtx.c)
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800277C0 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x180027890 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCRegisterObjectParam(__int64 a1, CThreadBindCtx *a2, void **a3)
{
  int v4; // eax
  signed int v5; // ebx
  void *v6; // rax
  void *v7; // rdi
  IBindCtx *v8; // rsi
  ULONG (__stdcall *Release)(IBindCtx *); // rax
  CThreadBindCtx *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v4 = TBCGetBindCtx(1LL, &v11);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      memset_0(v6, 0, 0x20uLL);
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      *(_QWORD *)v7 = &CThreadBindCtxLifetime::`vftable';
      *((_DWORD *)v7 + 2) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (IBindCtx *)v11;
    v5 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v5 = SHStrDupW(L"SyncShellExecute", (LPWSTR *)v7 + 3);
      if ( v5 >= 0 )
        v5 = BindCtx_RegisterObjectParam(v8, L"SyncShellExecute", 0LL, (LPBC *)v7 + 2);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_1804E58C0, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CThreadBindCtxLifetime::Release((CThreadBindCtxLifetime *)v7);
    }
    Release = v8->lpVtbl->Release;
    if ( (char *)Release == (char *)CThreadBindCtx::Release )
      CThreadBindCtx::Release((CThreadBindCtx *)v8);
    else
      ((void (__fastcall *)(IBindCtx *))Release)(v8);
  }
  return (unsigned int)v5;
}
