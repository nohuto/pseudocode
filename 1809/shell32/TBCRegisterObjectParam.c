/*
 * XREFs of TBCRegisterObjectParam @ 0x180047D2C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x180047E60 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam @ 0x180047EFC (BindCtx_RegisterObjectParam.c)
 *     _TBCGetBindCtx @ 0x180048078 (_TBCGetBindCtx.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCRegisterObjectParam(__int64 a1, __int64 a2, void **a3)
{
  int v4; // eax
  HRESULT v5; // ebx
  char *v6; // rax
  char *v7; // rdi
  __int64 v8; // rsi
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v4 = TBCGetBindCtx(1LL, &v10);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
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
    v8 = v10;
    v5 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v5 = SHStrDupW(L"SyncShellExecute", (LPWSTR *)v7 + 3);
      if ( v5 >= 0 )
        v5 = BindCtx_RegisterObjectParam(v8, L"SyncShellExecute", 0LL, v7 + 16);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_18055EAE8, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CThreadBindCtxLifetime::Release((CThreadBindCtxLifetime *)v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
