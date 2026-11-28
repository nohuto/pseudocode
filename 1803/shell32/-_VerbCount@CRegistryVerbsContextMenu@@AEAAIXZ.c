/*
 * XREFs of ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18003D82C
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18003CE80 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003D340 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18026D3E0 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18003E2B0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_VerbCount(CRegistryVerbsContextMenu *this)
{
  int v2; // eax
  unsigned int v3; // edx
  unsigned int *v4; // rax

  v2 = CRegistryVerbsContextMenu::_EnsureVerbs(this, 0);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = (unsigned int *)*((_QWORD *)this + 16);
    if ( v4 )
      return *v4;
  }
  return v3;
}
