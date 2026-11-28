/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1802CBBC4
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800658B8 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1802CBA60 (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1802CBC6C (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  v5 = 1;
  hdsa = g_pfn_DSA_Create(1040, 4);
  if ( hdsa )
  {
    if ( (int)CRegistryVerbsContextMenu::_AddFirstItemToCommandArray((struct _DSA **)this, a2, &hdsa) >= 0 )
    {
      for ( i = 1; i < a3; ++i )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_CompareItemToCommandArray(
                             this,
                             a2,
                             i,
                             (struct CMenuMatchCommand *)&hdsa) )
        {
          v5 = 0;
          break;
        }
      }
    }
    if ( hdsa )
      DSA_Destroy(hdsa);
  }
  return v5;
}
