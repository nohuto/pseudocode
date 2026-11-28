/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804EA720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x18038F0D8 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x18038F350 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::InvokeCommand(CContextMenuRenameVerb *this, __int64 a2)
{
  int v4; // ecx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  v4 = *((_DWORD *)this + 42);
  if ( v4 )
  {
    if ( *(_QWORD *)(a2 + 16) < 0x10000uLL )
    {
      if ( *((_DWORD *)this + 34) == *(_DWORD *)(a2 + 16) )
        *(_DWORD *)(a2 + 4) |= v4;
    }
    else
    {
      GetVerbFromInvokeCommandInfo(
        (struct IContextMenu *)this,
        (struct _CMINVOKECOMMANDINFO *)a2,
        (char *)pszStr1,
        0x50u);
      if ( !StrCmpICW(pszStr1, *((LPCWSTR *)this + 18)) )
        *(_DWORD *)(a2 + 4) |= *((_DWORD *)this + 42);
    }
  }
  return CContextMenuForwarder::SetMenuRestrictions(this, a2);
}
