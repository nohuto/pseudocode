/*
 * XREFs of ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026AA88
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026DD08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026EADC (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180275398 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_0>,
        const _GUID *<args_1>)
{
  wil::details::static_lazy<OpenWithTelemetry> *v4; // rcx
  wchar_t *pszStringData; // rbx
  OpenWithTelemetry *v6; // rcx

  if ( OpenWithTelemetry::IsEnabled((unsigned __int8)<args_0>, (unsigned __int64)<args_1>) )
  {
    pszStringData = <args_0>->_pszStringData;
    wil::details::static_lazy<OpenWithTelemetry>::get(
      v4,
      lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::OptionButtonClicked_(v6, pszStringData, <args_1>);
  }
}
