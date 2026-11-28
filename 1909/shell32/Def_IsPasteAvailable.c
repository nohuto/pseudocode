/*
 * XREFs of Def_IsPasteAvailable @ 0x180004380
 * Callers:
 *     Def_InitEditCommands @ 0x180003AE0 (Def_InitEditCommands.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801D29C8 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x1800043B8 (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1);
  return (*(_BYTE *)a2 & 3) != 0;
}
