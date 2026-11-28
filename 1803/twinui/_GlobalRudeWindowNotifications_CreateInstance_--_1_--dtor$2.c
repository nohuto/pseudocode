/*
 * XREFs of _GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor$2 @ 0x1802E27F2
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x180023E70 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(CXHHostAppManagerBase **)(a2 + 48));
}
