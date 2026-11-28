/*
 * XREFs of ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1800C0020
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_934a8a2a8af7d96039345b9eebee9c37__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18022F040 (std--_Func_impl_no_alloc__lambda_934a8a2a8af7d96039345b9eebee9c37__bool_std--basic__ea_18022F040.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180230380 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK1@Z @ 0x1800BFE38 (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing(bool *a1)
{
  int RingInfoFromFlightSettingsBroker; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  *a1 = 0;
  v8 = -2147467259;
  v6 = -2147467259;
  RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                       0LL,
                                       &v8,
                                       &v7,
                                       &v6);
  if ( RingInfoFromFlightSettingsBroker < 0 )
  {
    v3 = 287LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
    return (unsigned int)RingInfoFromFlightSettingsBroker;
  }
  RingInfoFromFlightSettingsBroker = v6;
  if ( v6 < 0 )
  {
    v3 = 288LL;
    goto LABEL_3;
  }
  if ( (v7 & 0x18) == 0x18 )
    *a1 = 1;
  return 0LL;
}
