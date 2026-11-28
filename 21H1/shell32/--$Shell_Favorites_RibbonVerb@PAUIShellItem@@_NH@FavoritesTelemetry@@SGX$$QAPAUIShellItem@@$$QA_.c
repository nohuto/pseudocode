/*
 * XREFs of ??$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_N$$QAH@Z @ 0x69B107E4
 * Callers:
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Instance@FavoritesTelemetry@@KGPAV1@XZ @ 0x69986441 (-Instance@FavoritesTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z @ 0x69B11CED (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb<IShellItem *,bool,int>(IUnknown **a1, bool *a2, int *a3)
{
  wil::TraceLoggingProvider *v5; // eax
  FavoritesTelemetry *v6; // eax
  unsigned __int8 v7; // [esp-Ch] [ebp-14h]
  unsigned __int64 v8; // [esp-8h] [ebp-10h]

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(_lambda_eda4fde42ecfc1f933f9878650a1cd5d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, v7, v8) )
  {
    v6 = FavoritesTelemetry::Instance();
    FavoritesTelemetry::Shell_Favorites_RibbonVerb_(v6, *a1, *a2, *a3);
  }
}
