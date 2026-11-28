/*
 * XREFs of Def_IsPasteAvailable @ 0x1800277F0
 * Callers:
 *     Def_InitEditCommands @ 0x180026F50 (Def_InitEditCommands.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801D31C8 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x180027828 (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1);
  return (*(_BYTE *)a2 & 3) != 0;
}
