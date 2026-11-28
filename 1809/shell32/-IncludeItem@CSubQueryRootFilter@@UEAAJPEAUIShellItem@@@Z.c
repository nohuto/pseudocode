/*
 * XREFs of ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x1801DE6C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
