/*
 * XREFs of ??$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObject@@@Z @ 0x69A39FFC
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Instance@FavoritesTelemetry@@KGPAV1@XZ @ 0x69986441 (-Instance@FavoritesTelemetry@@KGPAV1@XZ.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z @ 0x69A45B78 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

void __thiscall FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(struct IDataObject **this)
{
  wil::TraceLoggingProvider *v2; // eax
  FavoritesTelemetry *v3; // eax
  unsigned __int8 v4; // [esp-Ch] [ebp-14h]
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(_lambda_eda4fde42ecfc1f933f9878650a1cd5d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, v4, v5) )
  {
    v3 = FavoritesTelemetry::Instance();
    FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v3, *this);
  }
}
