/*
 * XREFs of _GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor$2 @ 0x180112044
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 48), *(_QWORD *)(a2 + 32));
}
