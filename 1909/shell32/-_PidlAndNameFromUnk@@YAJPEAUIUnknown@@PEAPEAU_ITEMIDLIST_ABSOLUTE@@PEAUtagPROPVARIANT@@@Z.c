/*
 * XREFs of ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x18037F6CC
 * Callers:
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x18037ED28 (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800BF400 (SHGetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _PidlAndNameFromUnk(IUnknown *punk, LPITEMIDLIST *ppidl, PROPVARIANT *ppropvar)
{
  HRESULT v6; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-28h] BYREF

  *ppidl = 0LL;
  PropVariantClear(ppropvar);
  v6 = SHGetIDListFromObject(punk, ppidl);
  if ( v6 >= 0
    && ((__int64 (__fastcall *)(IUnknown *, GUID *, IShellItem **))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &psi) >= 0 )
  {
    SHGetTemporaryPropertyForItem(psi, &PKEY_ItemNameDisplay, ppropvar);
    ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
  }
  return (unsigned int)v6;
}
