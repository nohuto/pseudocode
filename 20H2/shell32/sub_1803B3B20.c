/*
 * XREFs of sub_1803B3B20 @ 0x1803B3B20
 * Callers:
 *     sub_1803B3178 @ 0x1803B3178 (sub_1803B3178.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800D1DF0 (SHGetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B3B20(IUnknown *punk, LPITEMIDLIST *ppidl, PROPVARIANT *ppropvar)
{
  HRESULT v6; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-28h] BYREF

  *ppidl = 0LL;
  PropVariantClear(ppropvar);
  v6 = SHGetIDListFromObject(punk, ppidl);
  if ( v6 >= 0
    && ((__int64 (__fastcall *)(IUnknown *, const IID *, IShellItem **))punk->lpVtbl->QueryInterface)(
         punk,
         &stru_1805F46A0,
         &psi) >= 0 )
  {
    SHGetTemporaryPropertyForItem(psi, &rpkey, ppropvar);
    ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
  }
  return (unsigned int)v6;
}
