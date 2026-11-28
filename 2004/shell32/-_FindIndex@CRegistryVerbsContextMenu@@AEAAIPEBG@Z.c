/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x1802FBB38
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800776D0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x18009D5CC (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1802FC604 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_FindIndex(HDSA *this, const unsigned __int16 *a2)
{
  unsigned int i; // ebx
  const WCHAR *ItemPtr; // rax

  for ( i = 0; i < CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)this); ++i )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[16], i);
    if ( !StrCmpICW(a2, ItemPtr + 8) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
