/*
 * XREFs of ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1801C5504
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C0D44 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x1801CB8A0 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     _lambda_716e7a47e0b90e01e74193386198bdde_::operator() @ 0x1802BD828 (_lambda_716e7a47e0b90e01e74193386198bdde_--operator().c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802BE4B0 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1802BEEF0 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x1802BEFB8 (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x1802BF0B0 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1802BF898 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801DABA8 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

char __fastcall FavoritesTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                      a1,
                                      lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1);
}
