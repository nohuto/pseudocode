/*
 * XREFs of ?GetCurrentRingName@UtcManaged@Diagnostics@Microsoft@@AEAAPEB_WXZ @ 0x1801DE984
 * Callers:
 *     ?Api_GetCurrentRingName@UtcManaged@Diagnostics@Microsoft@@CAPEB_WXZ @ 0x1801DE130 (-Api_GetCurrentRingName@UtcManaged@Diagnostics@Microsoft@@CAPEB_WXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK1@Z @ 0x18012BD70 (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEA.c)
 */

const wchar_t *__fastcall Microsoft::Diagnostics::UtcManaged::GetCurrentRingName(wchar_t **this)
{
  const wchar_t **v1; // rbx
  int RingInfoFromFlightSettingsBroker; // eax
  const wchar_t *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v5; // [rsp+30h] [rbp+8h] BYREF
  char *v6; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v5) = -2147023728;
  LODWORD(v6) = -2147023728;
  v1 = (const wchar_t **)(this + 42);
  RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                       this + 42,
                                       (int *)&v6,
                                       0LL,
                                       (int *)&v5);
  if ( RingInfoFromFlightSettingsBroker < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
      (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
      (const char *)(unsigned int)v5);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
      (const char *)(unsigned int)v6);
  result = *v1;
  *v1 = 0LL;
  return result;
}
