/*
 * XREFs of sub_180446CF8 @ 0x180446CF8
 * Callers:
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_18044A098 @ 0x18044A098 (sub_18044A098.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     sub_180446DDC @ 0x180446DDC (sub_180446DDC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180446CF8(__int64 a1, void *a2, __int64 a3, void **a4)
{
  const WCHAR *v6; // rsi
  HRESULT v7; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+44h] [rbp-Ch]

  pbc = 0LL;
  v6 = (const WCHAR *)(a1 + 264);
  v7 = sub_180446DDC(a2);
  if ( v7 >= 0 )
  {
    v10 = 16;
    v11 = 0LL;
    v12 = 0;
    if ( ((int (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->GetBindOptions)(pbc, &v10) >= 0 )
    {
      LODWORD(v11) = 2;
      ((void (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->SetBindOptions)(pbc, &v10);
    }
    v7 = SHCreateItemFromRelativeName(*(IShellItem **)(a1 + 224), v6, pbc, &stru_1805F46A0, a4);
  }
  sub_1800E2310((__int64 *)&pbc);
  return (unsigned int)v7;
}
