/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18003CE80
 * Callers:
 *     HDXA_GetCommandString @ 0x18009A9E4 (HDXA_GetCommandString.c)
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18003D82C (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18003E2B0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18026D3E0 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x18026D4D4 (-_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18026D5F8 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18026D784 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszDst,
        int cchBuf)
{
  CRegistryVerbsContextMenu *v6; // rsi
  unsigned int Index; // ebx
  int CommandStringFromSubMenu; // ecx
  const unsigned __int16 *ItemPtr; // rax
  int HelpText; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-58h] BYREF

  v6 = (CRegistryVerbsContextMenu *)(this - 1);
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)(this - 1), 0) < 0 )
    goto LABEL_18;
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (a3 & 4) != 0 )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(v6, (LPCWSTR)a2);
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
    Index = a2;
  }
  if ( Index >= CRegistryVerbsContextMenu::_VerbCount(v6) )
    goto LABEL_18;
  CommandStringFromSubMenu = 0;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_9;
    case 1u:
      goto LABEL_26;
    case 2u:
      goto LABEL_12;
    case 4u:
LABEL_9:
      ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(this[15], Index);
      if ( a3 )
      {
        HelpText = StringCchCopyW((unsigned __int16 *)pszDst, (unsigned int)cchBuf, ItemPtr + 8);
LABEL_11:
        CommandStringFromSubMenu = HelpText;
        goto LABEL_12;
      }
      if ( SHUnicodeToAnsi(ItemPtr + 8, pszDst, cchBuf) )
        return 0;
      break;
    case 5u:
LABEL_26:
      HelpText = CRegistryVerbsContextMenu::_GetHelpText(v6, Index, a3, pszDst, cchBuf);
      goto LABEL_11;
    case 6u:
LABEL_12:
      if ( CommandStringFromSubMenu >= 0 )
        return (unsigned int)CommandStringFromSubMenu;
      break;
    case 0x14u:
      HelpText = CRegistryVerbsContextMenu::_GetIcon(v6, Index, (unsigned __int16 *)pszDst, cchBuf);
      goto LABEL_11;
  }
LABEL_18:
  CommandStringFromSubMenu = CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(v6, a2, a3, a4, pszDst, cchBuf);
  if ( CommandStringFromSubMenu < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)CommandStringFromSubMenu;
}
