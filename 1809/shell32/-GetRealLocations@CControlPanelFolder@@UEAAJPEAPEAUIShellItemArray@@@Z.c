/*
 * XREFs of ?GetRealLocations@CControlPanelFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800CC850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::GetRealLocations(CControlPanelFolder *this, struct IShellItemArray **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( *((_DWORD *)this + 10) )
  {
    v3 = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, a2);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
