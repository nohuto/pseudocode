/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800776D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180077848 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x1802FBB38 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x1802FBC54 (-_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1802FBD94 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1802FBF64 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszDst,
        int cchBuf)
{
  CRegistryVerbsContextMenu *v6; // rdi
  unsigned int Index; // ebx
  unsigned int *v12; // rax
  unsigned int v13; // eax
  signed int CommandStringFromSubMenu; // ecx
  PVOID ItemPtr; // rax
  __int64 v16; // rdx
  char *v17; // rcx
  __int64 v18; // r9
  __int16 v19; // ax
  char *v20; // rax
  int Icon; // eax
  int v23; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-58h] BYREF

  v6 = (CRegistryVerbsContextMenu *)(this - 1);
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)(this - 1), 0) < 0 )
    goto LABEL_31;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    if ( (a3 & 4) != 0 )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(v6, a2);
    }
    else
    {
      Index = -1;
      if ( SHStrDupA((LPCSTR)a2, &ppwsz) >= 0 )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex(v6, ppwsz);
        CoTaskMemFree(ppwsz);
      }
    }
  }
  else
  {
    Index = (unsigned int)a2;
  }
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(v6, 0) >= 0 && (v12 = (unsigned int *)*((_QWORD *)v6 + 16)) != 0LL )
    v13 = *v12;
  else
    v13 = 0;
  if ( Index >= v13 )
    goto LABEL_31;
  CommandStringFromSubMenu = 0;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_12;
    case 1u:
      goto LABEL_39;
    case 2u:
      goto LABEL_24;
  }
  if ( a3 != 4 )
  {
    if ( a3 != 5 )
    {
      if ( a3 == 6 )
        goto LABEL_24;
      if ( a3 != 20 )
        goto LABEL_31;
      Icon = CRegistryVerbsContextMenu::_GetIcon(v6, Index, (unsigned __int16 *)pszDst, cchBuf);
LABEL_40:
      CommandStringFromSubMenu = Icon;
      goto LABEL_24;
    }
LABEL_39:
    Icon = CRegistryVerbsContextMenu::_GetHelpText(v6, Index, a3, pszDst, cchBuf);
    goto LABEL_40;
  }
LABEL_12:
  ItemPtr = g_pfn_DSA_GetItemPtr(this[15], Index);
  if ( a3 )
  {
    CommandStringFromSubMenu = 0;
    v16 = (unsigned int)cchBuf;
    if ( (unsigned __int64)(unsigned int)cchBuf - 1 > 0x7FFFFFFE )
      CommandStringFromSubMenu = -2147024809;
    if ( CommandStringFromSubMenu < 0 )
    {
      if ( cchBuf )
        *(_WORD *)pszDst = 0;
    }
    else
    {
      v17 = pszDst;
      if ( cchBuf )
      {
        v18 = (_BYTE *)ItemPtr + 16 - pszDst;
        do
        {
          if ( !(2147483646LL - (unsigned int)cchBuf + v16) )
            break;
          v19 = *(_WORD *)&v17[v18];
          if ( !v19 )
            break;
          *(_WORD *)v17 = v19;
          v17 += 2;
          --v16;
        }
        while ( v16 );
      }
      v20 = v17 - 2;
      if ( v16 )
        v20 = v17;
      CommandStringFromSubMenu = v16 == 0 ? 0x8007007A : 0;
      *(_WORD *)v20 = 0;
    }
LABEL_24:
    if ( CommandStringFromSubMenu >= 0 )
      return (unsigned int)CommandStringFromSubMenu;
    goto LABEL_31;
  }
  v23 = SHUnicodeToAnsi((PCWSTR)ItemPtr + 8, pszDst, cchBuf);
  CommandStringFromSubMenu = 0;
  if ( v23 )
    return (unsigned int)CommandStringFromSubMenu;
LABEL_31:
  CommandStringFromSubMenu = CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(
                               v6,
                               (unsigned __int64)a2,
                               a3,
                               a4,
                               pszDst,
                               cchBuf);
  if ( CommandStringFromSubMenu < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)CommandStringFromSubMenu;
}
