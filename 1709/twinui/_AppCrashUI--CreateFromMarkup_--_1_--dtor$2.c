/*
 * XREFs of _AppCrashUI::CreateFromMarkup_::_1_::dtor$2 @ 0x180367A55
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall AppCrashUI::CreateFromMarkup_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 64), *(_QWORD *)(a2 + 72));
}
