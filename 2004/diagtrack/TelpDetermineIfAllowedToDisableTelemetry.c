/*
 * XREFs of TelpDetermineIfAllowedToDisableTelemetry @ 0x1802462C8
 * Callers:
 *     TelEvaluateActiveSettingAuthority @ 0x1800F9F40 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     <none>
 */

bool TelpDetermineIfAllowedToDisableTelemetry()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_18037A338, 0LL, &v1, 4u, &v2);
  return v1 == 1;
}
