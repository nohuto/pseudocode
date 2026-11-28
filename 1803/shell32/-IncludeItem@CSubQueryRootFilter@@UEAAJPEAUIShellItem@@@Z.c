/*
 * XREFs of ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x180199480
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSubQueryRootFilter::IncludeItem(LPCITEMIDLIST *this, struct IShellItem *a2)
{
  BOOL v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, IUnknown **))a2->lpVtbl->GetParent)(a2, &punk) >= 0 )
  {
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v3 = !ILIsEqual(this[2], ppidl);
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v3;
}
