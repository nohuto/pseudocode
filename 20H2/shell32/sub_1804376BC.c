/*
 * XREFs of sub_1804376BC @ 0x1804376BC
 * Callers:
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 * Callees:
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     sub_18023A648 @ 0x18023A648 (sub_18023A648.c)
 *     sub_180436784 @ 0x180436784 (sub_180436784.c)
 */

__int64 __fastcall sub_1804376BC(IUnknown *punk, IShellItem *a2, IUnknown **ppunk, IUnknown **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  IUnknown *v9; // rax
  IUnknown *v10; // rdx
  PCWSTR pszName; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v15; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punka; // [rsp+50h] [rbp-B0h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v18[148]; // [rsp+60h] [rbp-A0h] BYREF

  *ppunk = 0LL;
  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &stru_1805F4700,
         &v13) >= 0 )
  {
    if ( sub_180436784(v13) )
    {
      lpVtbl = (struct IUnknownVtbl *)a2->lpVtbl;
      pv = 0LL;
      pszName = 0LL;
      if ( ((int (__fastcall *)(IShellItem *, __int64, LPVOID *))lpVtbl[1].Release)(a2, 2147844096LL, &pv) >= 0
        && (*(int (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v13 + 40LL))(v13, 2147684353LL, &pszName) >= 0
        && (int)sub_18023A648((__int64)pv, (WCHAR *)pszName) >= 0 )
      {
        memset(&v18[1], 0, 0x24CuLL);
        v18[0] = 16;
        if ( (int)sub_1800AD5F8(0LL, (__int64)v18, &pbc) >= 0 )
        {
          if ( SHCreateItemFromRelativeName(a2, pszName, pbc, &stru_1805F46A0, (void **)&punka) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, IUnknown **))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   0LL,
                   &unk_18064EE10,
                   &stru_18060E398,
                   &v15) >= 0 )
            {
              v9 = v15;
              v15 = 0LL;
              v10 = punka;
              *ppunk = v9;
              IUnknown_Set(a4, v10);
            }
            ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
      }
      CoTaskMemFree((LPVOID)pszName);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( !*ppunk )
  {
    IUnknown_Set(ppunk, punk);
    IUnknown_Set(a4, (IUnknown *)a2);
  }
  return 0LL;
}
