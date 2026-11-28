/*
 * XREFs of ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019D410
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800EBF00 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180117924 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B2930 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180172A20 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??R_lambda_7fe562c92c89b6d4db6f8462928ead61_@@QEBA@XZ @ 0x18019D160 (--R_lambda_7fe562c92c89b6d4db6f8462928ead61_@@QEBA@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(Microsoft::Diagnostics::EnterpriseData *this)
{
  bool v2; // bl

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
    return *((_QWORD *)this + 111) != 0LL;
  v2 = 1;
  if ( *((_BYTE *)this + 856) )
  {
    if ( !*((_BYTE *)this + 864) || Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
      v2 = *((_QWORD *)this + 111) != 0LL;
  }
  else
  {
    v2 = 0;
  }
  _lambda_7fe562c92c89b6d4db6f8462928ead61_::operator()();
  return v2;
}
