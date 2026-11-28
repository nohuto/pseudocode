/*
 * XREFs of _CSwitchThumbnailFactory::CreateThumbnail_::_1_::dtor$3 @ 0x1800DF632
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x180067970 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall CSwitchThumbnailFactory::CreateThumbnail_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(CXHHostAppManagerBase **)(a2 + 120));
}
