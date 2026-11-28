/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x18004DA80
 * Callers:
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x1801256E0 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x1801256F0 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x180125700 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CToolbarMenu::Release(CToolbarMenu *this)
{
  return CMenuToolbarBase::Release(this);
}
