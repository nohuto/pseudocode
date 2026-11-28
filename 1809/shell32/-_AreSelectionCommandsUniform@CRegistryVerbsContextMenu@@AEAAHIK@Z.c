/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1802C5948
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800B1E64 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1802C57E4 (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1802C59F0 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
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
