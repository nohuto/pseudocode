/*
 * XREFs of ?v_GetInfoTip@CMenuStaticToolbar@@MEAAJHPEAGI@Z @ 0x180527F10
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18003F614 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetInfoTip(CMenuStaticToolbar *this, int a2, unsigned __int16 *a3)
{
  return CMenuStaticToolbar::CallCB(this, a2, 0xDu);
}
