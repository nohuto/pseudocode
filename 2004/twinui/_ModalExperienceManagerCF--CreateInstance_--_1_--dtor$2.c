/*
 * XREFs of _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$2 @ 0x1800DB4BB
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x180067C70 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall ModalExperienceManagerCF::CreateInstance_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(CXHHostAppManagerBase **)(a2 + 48));
}
