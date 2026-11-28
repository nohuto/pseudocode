/*
 * XREFs of sub_18021B660 @ 0x18021B660
 * Callers:
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020F1E0 @ 0x18020F1E0 (sub_18020F1E0.c)
 */

__int64 __fastcall sub_18021B660(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, void **a4)
{
  int v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = sub_18020F1E0((__int64)pidl, a2, &pbc);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, pidl, pbc, &stru_18060E1F8, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v6;
}
