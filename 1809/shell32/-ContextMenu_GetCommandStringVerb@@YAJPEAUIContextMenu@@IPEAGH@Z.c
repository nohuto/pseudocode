/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801BFDCC
 * Callers:
 *     ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x1801BFCB0 (-ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D1834 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D71DC (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1802072F0 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x180209388 (-_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180209474 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x1802358AC (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x1803911DC (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804757B0 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EA0E0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x1805143CC (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(struct IContextMenu *a1, unsigned int a2, char *a3, int a4)
{
  __int64 v4; // r14
  __int64 v6; // r10
  __int64 v8; // rdx
  char *v9; // rcx
  __int16 v10; // ax
  char *v11; // rax
  __int64 v12; // rbp
  HRESULT (__stdcall *GetCommandString)(IContextMenu *, UINT_PTR, UINT, UINT *, CHAR *, UINT); // rax
  int v14; // ecx
  int v15; // eax
  struct IContextMenuVtbl *lpVtbl; // rax
  __int64 result; // rax
  unsigned int v18; // edi
  CHAR pszSrc[272]; // [rsp+40h] [rbp-358h] BYREF
  unsigned __int16 v20[264]; // [rsp+150h] [rbp-248h] BYREF

  v4 = a4;
  v6 = a2;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *(_WORD *)a3 = 0;
  }
  else
  {
    v8 = a4;
    v9 = a3;
    do
    {
      if ( !(2147483646LL - a4 + v8) )
        break;
      v10 = *(_WORD *)&v9[(char *)&pszStart - a3];
      if ( !v10 )
        break;
      *(_WORD *)v9 = v10;
      v9 += 2;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 2;
    if ( v8 )
      v11 = v9;
    *(_WORD *)v11 = 0;
  }
  v12 = v6;
  GetCommandString = a1->lpVtbl->GetCommandString;
  if ( (unsigned __int64)a4 >= 0x41 )
  {
    v15 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, __int64))GetCommandString)(a1, v6, 4LL);
    goto LABEL_15;
  }
  v20[0] = 0;
  v14 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, __int64))GetCommandString)(a1, v6, 4LL);
  if ( v14 >= 0 )
  {
    v15 = StringCchCopyW(a3, v4, (char *)v20);
LABEL_15:
    v14 = v15;
  }
  if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024774 )
    return (unsigned int)v14;
  lpVtbl = a1->lpVtbl;
  pszSrc[0] = 0;
  result = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, _QWORD, _QWORD, CHAR *, int))lpVtbl->GetCommandString)(
             a1,
             v12,
             0LL,
             0LL,
             pszSrc,
             65);
  v18 = result;
  if ( (int)result >= 0 )
  {
    SHAnsiToUnicode(pszSrc, (PWSTR)a3, v4);
    return v18;
  }
  return result;
}
