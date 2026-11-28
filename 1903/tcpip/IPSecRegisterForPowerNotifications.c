/*
 * XREFs of IPSecRegisterForPowerNotifications @ 0x1C022BFE0
 * Callers:
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 IPSecRegisterForPowerNotifications()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  Handle = 0LL;
  qword_1C020C110 = 0LL;
  v0 = 0LL;
  v1 = PoRegisterPowerSettingCallback(gIPSec, &GUID_LOW_POWER_EPOCH, IPsecPowerSettingCallback, 0LL, &Handle);
  if ( v1 < 0 )
    Handle = 0LL;
  if ( v1 )
    return WfpReportSysErrorAsNtStatus(v2, (int)"IPSecRegisterForPowerNotifications", v1);
  return v0;
}
