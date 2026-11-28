/*
 * XREFs of ?AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x18038FDB0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038FBD0 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::AddItem(CResultsFolder *this, IUnknown *punk)
{
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = CResultsFolder::AddIDList(this, ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
