/*
 * XREFs of _CSwitchThumbnailFactory::CreateThumbnail_::_1_::dtor$3 @ 0x1800DAC42
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18007C300 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall CSwitchThumbnailFactory::CreateThumbnail_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(DevicesUI **)(a2 + 120), *(_QWORD *)(a2 + 88));
}
