/*
 * XREFs of ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803921C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180392040 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::RemoveItem(CResultsFolder *this, IUnknown *punk)
{
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = CResultsFolder::RemoveIDList(this, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
