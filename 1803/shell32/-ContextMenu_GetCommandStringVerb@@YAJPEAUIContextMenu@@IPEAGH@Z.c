/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1800511A8
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18004F5C0 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x18014BF10 (-_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z.c)
 *     ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x18017AF60 (-ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18018CBE8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801BFB8C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801C1980 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x1801EC528 (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x18032CDA4 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x180405E9C (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804757D0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x18049C8AC (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004F250 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(struct IContextMenu *this, unsigned int a2, char *pwszDst, int a4)
{
  __int64 v4; // r13
  unsigned __int64 v6; // r10
  __int64 v8; // rsi
  char *v9; // rcx
  __int64 v10; // rdx
  __int16 v11; // ax
  char *v12; // rax
  unsigned __int64 v13; // r12
  HRESULT (__stdcall *GetCommandString)(IContextMenu *, UINT_PTR, UINT, UINT *, CHAR *, UINT); // rax
  int CommandString; // eax
  signed int v16; // edi
  char *v17; // rcx
  __int16 v18; // ax
  char *v19; // rax
  struct IContextMenuVtbl *lpVtbl; // rax
  int v22; // eax
  CHAR pszSrc[272]; // [rsp+40h] [rbp-378h] BYREF
  char v24[528]; // [rsp+150h] [rbp-268h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = a4;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *(_WORD *)pwszDst = 0;
  }
  else
  {
    v9 = pwszDst;
    v10 = a4;
    do
    {
      if ( !(2147483646LL - a4 + v10) )
        break;
      v11 = *(_WORD *)&v9[(char *)&pszStart - pwszDst];
      if ( !v11 )
        break;
      *(_WORD *)v9 = v11;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    v12 = v9 - 2;
    if ( v10 )
      v12 = v9;
    *(_WORD *)v12 = 0;
  }
  v13 = v6;
  GetCommandString = this->lpVtbl->GetCommandString;
  if ( (unsigned __int64)a4 >= 0x41 )
  {
    v16 = ((__int64 (__fastcall *)(struct IContextMenu *, unsigned __int64, __int64))GetCommandString)(this, v6, 4LL);
  }
  else
  {
    *(_WORD *)v24 = 0;
    if ( (char *)GetCommandString == (char *)CDefFolderMenu::GetCommandString )
      CommandString = CDefFolderMenu::GetCommandString((HDSA *)this, v6, 4, 0LL, v24, 65);
    else
      CommandString = ((__int64 (__fastcall *)(struct IContextMenu *, unsigned __int64, __int64))GetCommandString)(
                        this,
                        v6,
                        4LL);
    v16 = CommandString;
    if ( CommandString >= 0 )
    {
      v16 = 0;
      if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
        v16 = -2147024809;
      if ( v16 < 0 )
      {
        if ( (_DWORD)v4 )
          *(_WORD *)pwszDst = 0;
      }
      else
      {
        v17 = pwszDst;
        if ( (_DWORD)v4 )
        {
          do
          {
            if ( !(2147483646 - v4 + v8) )
              break;
            v18 = *(_WORD *)&v17[v24 - pwszDst];
            if ( !v18 )
              break;
            *(_WORD *)v17 = v18;
            v17 += 2;
            --v8;
          }
          while ( v8 );
        }
        v19 = v17 - 2;
        if ( v8 )
          v19 = v17;
        v16 = v8 == 0 ? 0x8007007A : 0;
        *(_WORD *)v19 = 0;
      }
    }
  }
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024774 )
  {
    lpVtbl = this->lpVtbl;
    pszSrc[0] = 0;
    v22 = ((__int64 (__fastcall *)(struct IContextMenu *, unsigned __int64, _QWORD, _QWORD, CHAR *, int))lpVtbl->GetCommandString)(
            this,
            v13,
            0LL,
            0LL,
            pszSrc,
            65);
    v16 = v22;
    if ( v22 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, v4);
  }
  return (unsigned int)v16;
}
