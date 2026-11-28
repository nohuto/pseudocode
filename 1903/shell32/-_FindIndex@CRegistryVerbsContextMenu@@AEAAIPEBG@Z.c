/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x1802CC0CC
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800645D0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x180091824 (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800A11E8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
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
