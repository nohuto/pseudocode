/*
 * XREFs of Def_IsPasteAvailable @ 0x1801C2DD0
 * Callers:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x18018AB1C (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 *     Def_InitEditCommands @ 0x1801C2BD8 (Def_InitEditCommands.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x1801C2AC0 (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2, struct IUnknown *a3)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1, 7, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}
