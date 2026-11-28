/*
 * XREFs of ??$ContactPinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368A3
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z @ 0x69B37490 (-ContactPinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z.c)
 *     ?Instance@CommonPeopleTelemetry@@KGPAV1@XZ @ 0x69B377B0 (-Instance@CommonPeopleTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x69B386C6 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

char __fastcall CommonPeopleTelemetry::ContactPinned<enum PeopleEventSource &,unsigned int>(_DWORD *a1, _DWORD *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  char result; // al
  unsigned __int8 v6; // [esp-Ch] [ebp-14h]
  unsigned __int64 v7; // [esp-8h] [ebp-10h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CommonPeopleTelemetry>::get(_lambda_f71e7ce31deacabe0764589645c71600_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_(v4, v6, v7);
  if ( result )
  {
    CommonPeopleTelemetry::Instance();
    return CommonPeopleTelemetry::ContactPinned_(*a1, *a2);
  }
  return result;
}
