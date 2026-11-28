/*
 * XREFs of ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803C4280
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C4100 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
