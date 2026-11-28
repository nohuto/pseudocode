/*
 * XREFs of Def_IsPasteAvailable @ 0x18020A8AC
 * Callers:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801CF630 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 *     Def_InitEditCommands @ 0x18020A6BC (Def_InitEditCommands.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x180016BEC (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, unsigned int *a2, struct IUnknown *a3)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1, 7, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}
