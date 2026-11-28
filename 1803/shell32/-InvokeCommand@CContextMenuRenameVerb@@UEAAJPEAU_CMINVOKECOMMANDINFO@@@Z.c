/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180475230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x18032CDA4 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x18032CFB0 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::InvokeCommand(struct IContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVtbl; // ecx
  unsigned __int64 lpVerb; // rax
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  lpVtbl = (int)this[21].lpVtbl;
  if ( lpVtbl )
  {
    lpVerb = (unsigned __int64)a2->lpVerb;
    if ( lpVerb < 0x10000 )
    {
      if ( LODWORD(this[17].lpVtbl) == (_DWORD)lpVerb )
        a2->fMask |= lpVtbl;
    }
    else
    {
      GetVerbFromInvokeCommandInfo(this, a2, (char *)pszStr1, 0x50u);
      if ( !StrCmpICW(pszStr1, (LPCWSTR)this[18].lpVtbl) )
        a2->fMask |= LODWORD(this[21].lpVtbl);
    }
  }
  return CContextMenuForwarder::SetMenuRestrictions((CContextMenuForwarder *)this, (__int64)a2);
}
