/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWindowManager_IRudeWindowWin32Functions_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x180114318
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18003DF50 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CGlobalRudeWindowManager_CGlobalRudeWindowManager_IRudeWindowWin32Functions_____ptr64_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 104), *(_QWORD *)(a2 + 96));
}
