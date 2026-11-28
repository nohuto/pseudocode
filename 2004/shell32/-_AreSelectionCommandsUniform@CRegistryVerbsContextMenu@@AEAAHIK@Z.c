/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1802FB600
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800787C4 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1802FB480 (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1802FB6B4 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v6; // ebx
  struct _DSA *v7; // rax
  unsigned int i; // edi
  HDSA v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v7 = g_pfn_DSA_Create(1040, 4);
  v10 = v7;
  if ( v7 )
  {
    if ( (int)CRegistryVerbsContextMenu::_AddFirstItemToCommandArray((HDSA *)this, a2, &v10) >= 0 )
    {
      for ( i = 1; i < a3; ++i )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_CompareItemToCommandArray(
                             this,
                             a2,
                             i,
                             (struct CMenuMatchCommand *)&v10) )
        {
          v6 = 0;
          break;
        }
      }
    }
    v7 = v10;
  }
  if ( v7 )
    DSA_Destroy(v7);
  return v6;
}
