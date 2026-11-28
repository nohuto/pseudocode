/*
 * XREFs of _XWinRT::ComLock::ComLock_::_1_::dtor$1 @ 0x18007644A
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x180023E70 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall XWinRT::ComLock::ComLock_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(CXHHostAppManagerBase **)(a2 + 88));
}
