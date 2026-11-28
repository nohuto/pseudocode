/*
 * XREFs of ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z @ 0x180454CD4
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180454938 (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_GetMode @ 0x1803367C8 (BindCtx_GetMode.c)
 *     ??0CBSCLocalCopyHelper@@QEAA@PEAUIBindCtx@@H@Z @ 0x180454898 (--0CBSCLocalCopyHelper@@QEAA@PEAUIBindCtx@@H@Z.c)
 */

__int64 __fastcall _CreateUrlmonBindCtx(IUnknown *a1, int a2, struct IBindCtx **a3, struct IBindStatusCallback **a4)
{
  HRESULT v8; // edi
  CBSCLocalCopyHelper *v9; // rax
  CBSCLocalCopyHelper *v10; // rbx
  int Mode; // eax
  LPBC ppbc; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]

  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = (CBSCLocalCopyHelper *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CBSCLocalCopyHelper::CBSCLocalCopyHelper(v9, a1, a2);
  else
    v10 = 0LL;
  if ( !v10 )
  {
    v8 = -2147024882;
    goto LABEL_11;
  }
  v8 = RegisterBindStatusCallback(ppbc, (IBindStatusCallback *)v10, 0LL, 0);
  if ( v8 >= 0 )
  {
    v14 = 16LL;
    v15 = 0LL;
    Mode = BindCtx_GetMode((__int64)a1, 0);
    LODWORD(v15) = Mode;
    if ( (Mode & 3) != 0 )
      LODWORD(v15) = Mode | 0x1000;
    v8 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v14);
LABEL_11:
    if ( v8 >= 0 )
    {
      *a3 = ppbc;
      *a4 = (struct IBindStatusCallback *)v10;
      return (unsigned int)v8;
    }
  }
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  if ( v10 )
    (*(void (__fastcall **)(CBSCLocalCopyHelper *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v8;
}
