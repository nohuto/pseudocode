/*
 * XREFs of _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$2 @ 0x1800DBC4A
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall ModalExperienceManagerCF::CreateInstance_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 48), *(_QWORD *)(a2 + 32));
}
