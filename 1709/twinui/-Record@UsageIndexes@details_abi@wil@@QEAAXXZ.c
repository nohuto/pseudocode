/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180062CD4
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180062DA0 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1801751B8 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800633A8 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall wil::details_abi::UsageIndexes::Record(wil::details_abi::UsageIndexes *this)
{
  __WIL__WNF_STATE_NAME names[6]; // [rsp+20h] [rbp-40h] BYREF

  if ( this->device.m_isDirty )
  {
    names[0] = _WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_1;
    names[1] = _WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_2;
    names[2] = _WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_3;
    wil::details_abi::RecordWnfUsageIndex(names, 3uLL, &this->device);
  }
  if ( this->unique.m_isDirty )
  {
    names[0] = _WIL_WNF_WIL_FEATURE_USAGE_TRACKING_1;
    names[1] = _WIL_WNF_WIL_FEATURE_USAGE_TRACKING_2;
    names[2] = _WIL_WNF_WIL_FEATURE_USAGE_TRACKING_3;
    wil::details_abi::RecordWnfUsageIndex(names, 3uLL, &this->unique);
  }
  if ( this->error.m_isDirty )
  {
    names[0] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_1;
    names[1] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_2;
    names[2] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_3;
    names[3] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_4;
    names[4] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_5;
    names[5] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_6;
    wil::details_abi::RecordWnfUsageIndex(names, 6uLL, &this->error);
  }
}
