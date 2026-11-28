/*
 * XREFs of ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802073C8
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1802046D0 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180063E80 (ILIsEqual.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CScopeDialog::_IsNetworkFolder(CScopeDialog *this, const ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0LL, &ppidl) >= 0 )
  {
    v3 = ILIsEqual(ppidl, a2);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
