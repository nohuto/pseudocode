/*
 * XREFs of ?IsAOAC@@YA_NXZ @ 0x1802C1274
 * Callers:
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C00D0 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@Applica.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C13A8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1948 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

char __fastcall IsAOAC()
{
  NTSTATUS v0; // eax
  char v1; // cl
  SYSTEM_POWER_CAPABILITIES PowerCapabilities; // [rsp+30h] [rbp-68h] BYREF

  memset_0(&PowerCapabilities, 0, sizeof(PowerCapabilities));
  v0 = NtPowerInformation(SystemPowerCapabilities, 0LL, 0, &PowerCapabilities, 0x4Cu);
  v1 = 0;
  if ( !v0 )
    return PowerCapabilities.AoAc != 0;
  return v1;
}
