/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E9A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x1803911DC (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x180391460 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::InvokeCommand(CContextMenuRenameVerb *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ecx
  unsigned __int64 lpVerb; // rax
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  v4 = *((_DWORD *)this + 42);
  if ( v4 )
  {
    lpVerb = (unsigned __int64)a2->lpVerb;
    if ( lpVerb < 0x10000 )
    {
      if ( *((_DWORD *)this + 34) == (_DWORD)lpVerb )
        a2->fMask |= v4;
    }
    else
    {
      GetVerbFromInvokeCommandInfo((struct IContextMenu *)this, a2, (char *)pszStr1, 0x50u);
      if ( !StrCmpICW(pszStr1, *((LPCWSTR *)this + 18)) )
        a2->fMask |= *((_DWORD *)this + 42);
    }
  }
  return CContextMenuForwarder::SetMenuRestrictions(this, (__int64)a2);
}
