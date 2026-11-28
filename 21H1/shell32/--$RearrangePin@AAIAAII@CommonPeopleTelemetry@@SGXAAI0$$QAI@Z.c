/*
 * XREFs of ??$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z @ 0x69B36BA2
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UAGJII@Z @ 0x69B37840 (-MovePin@CPinnedPeopleList@@UAGJII@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Instance@CommonPeopleTelemetry@@KGPAV1@XZ @ 0x69B377B0 (-Instance@CommonPeopleTelemetry@@KGPAV1@XZ.c)
 *     ?RearrangePin_@CommonPeopleTelemetry@@QAEXIII@Z @ 0x69B37A57 (-RearrangePin_@CommonPeopleTelemetry@@QAEXIII@Z.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x69B386C6 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall CommonPeopleTelemetry::RearrangePin<unsigned int &,unsigned int &,unsigned int>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  wil::TraceLoggingProvider *v5; // eax
  CommonPeopleTelemetry *v6; // ecx
  unsigned __int8 v7; // [esp-Ch] [ebp-14h]
  unsigned __int64 v8; // [esp-8h] [ebp-10h]

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CommonPeopleTelemetry>::get(_lambda_f71e7ce31deacabe0764589645c71600_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, v7, v8) )
  {
    CommonPeopleTelemetry::Instance();
    CommonPeopleTelemetry::RearrangePin_(v6, *a1, *a2, *a3);
  }
}
