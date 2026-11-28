/*
 * XREFs of ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803C34F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     SHCreateLinksEx @ 0x18022CBA0 (SHCreateLinksEx.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x1803C323C (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1803C34C0 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

__int64 __fastcall CResultsMenuWrap::InvokeCommand(CResultsMenuWrap *this, struct _CMINVOKECOMMANDINFO *a2)
{
  WCHAR pszStr1[64]; // [rsp+40h] [rbp-98h] BYREF

  if ( (int)GetVerbFromInvokeCommandInfo(*((struct IContextMenu **)this + 10), a2, (char *)pszStr1, 0x40u) < 0
    || StrCmpICW(pszStr1, L"link") )
  {
    return CContextMenuForwarder::SetMenuRestrictions(this, (__int64)a2);
  }
  else
  {
    return SHCreateLinksEx(a2->hwnd, 0LL, 0LL, *((struct IDataObject **)this + 17), 7u, 0LL, 0);
  }
}
