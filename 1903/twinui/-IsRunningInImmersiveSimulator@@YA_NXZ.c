/*
 * XREFs of ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x1802C03B4
 * Callers:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802C0B24 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802C3444 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x180378C70 (-IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsRunningInImmersiveSimulator()
{
  char v0; // al
  char v1; // cl
  _SESSIONTYPE sessionType; // [rsp+40h] [rbp+8h] BYREF
  unsigned int cbReturn; // [rsp+48h] [rbp+10h] BYREF

  v0 = WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &sessionType, 4, &cbReturn);
  v1 = 0;
  if ( v0 )
    return sessionType == SESSIONTYPE_CHILD;
  return v1;
}
