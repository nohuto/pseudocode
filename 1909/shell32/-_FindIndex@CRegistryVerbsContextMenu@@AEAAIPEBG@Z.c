/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x1802CB82C
 * Callers:
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x180072254 (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800AD850 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x180046A98 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_FindIndex(HDSA *this, LPCWSTR pszStr1)
{
  unsigned int i; // ebx
  const WCHAR *ItemPtr; // rax

  for ( i = 0; i < (unsigned int)CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)this); ++i )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[16], i);
    if ( !StrCmpICW(pszStr1, ItemPtr + 8) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
