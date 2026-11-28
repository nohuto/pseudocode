/*
 * XREFs of BindCtx_CreateWithObjectParam_2 @ 0x18033E8F0
 * Callers:
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180341A2C (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_2 @ 0x18033E874 (BindCtx_AddObjectParam_2.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_2(
        const wchar_t *ppbcOut,
        IBindCtx *pszRegister,
        IBindCtx **punkRegister)
{
  const wchar_t *v4; // rdx
  int v5; // ebx
  CDummyUnknown *v6; // r8
  IBindCtx *v7; // rcx
  IBindCtx *pbc; // [rsp+38h] [rbp+10h] BYREF

  pbc = pszRegister;
  *punkRegister = 0LL;
  v5 = CreateBindCtx(0, &pbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_2(pbc, v4, v6);
    if ( v5 >= 0 )
    {
      v7 = pbc;
      *punkRegister = pbc;
      v7->AddRef(v7);
    }
    pbc->Release(pbc);
  }
  return (unsigned int)v5;
}
