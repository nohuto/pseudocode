/*
 * XREFs of ??1CMenuMatchCommand@@QAE@XZ @ 0x69B16954
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z @ 0x69B16DA2 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 */

void __thiscall CMenuMatchCommand::~CMenuMatchCommand(HDSA *this)
{
  if ( *this )
  {
    DSA_Destroy(*this);
    *this = 0;
  }
}
