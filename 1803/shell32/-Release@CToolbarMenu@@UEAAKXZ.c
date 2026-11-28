/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x1800A3CA0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800A29C0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x1800F99F0 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x1800F9A00 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x1800F9A10 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CToolbarMenu::Release(CMenuToolbarBase *this)
{
  return CMenuToolbarBase::Release(this);
}
