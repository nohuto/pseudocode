/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_GamingAudio::AppList_GamingAudio::AppList__::_1_::dtor$1 @ 0x180249D52
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_GamingAudio::AppList_GamingAudio::AppList__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 96), *(_QWORD *)(a2 + 88));
}
