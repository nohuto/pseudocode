/*
 * XREFs of SHBindToObjectWithMode @ 0x1801F4768
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18049FE40 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_0 @ 0x1801E8240 (BindCtx_SetMode_0.c)
 */

__int64 __fastcall SHBindToObjectWithMode(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, void **a4)
{
  int v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = BindCtx_SetMode_0((__int64)pidl, a2, &pbc);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, pidl, pbc, &GUID_0000000b_0000_0000_c000_000000000046, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v6;
}
