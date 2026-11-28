/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x1800A8BB0
 * Callers:
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x1801261C0 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x1801261D0 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x1801261E0 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CToolbarMenu::Release(CToolbarMenu *this)
{
  return CMenuToolbarBase::Release(this);
}
