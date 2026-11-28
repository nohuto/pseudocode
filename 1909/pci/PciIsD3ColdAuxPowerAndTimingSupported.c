/*
 * XREFs of PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00396B4
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00621BC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C00623F0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C00625D4 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciSendIoctl @ 0x1C0039730 (PciSendIoctl.c)
 *     PciIsDsmFunctionSupported @ 0x1C0043990 (PciIsDsmFunctionSupported.c)
 */

char __fastcall PciIsD3ColdAuxPowerAndTimingSupported(PDEVICE_OBJECT DeviceObject)
{
  int InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  GUID v4; // [rsp+3Ch] [rbp-2Ch]
  __int64 v5; // [rsp+4Ch] [rbp-1Ch]

  v5 = 0LL;
  v4 = GUID_DSD_D3COLD_AUX_POWER_AND_TIMING_PREVIOUS_AUX_SAFE;
  InputBuffer = 1214866753;
  if ( (int)PciSendIoctl(DeviceObject, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0 )
    PciIsDsmFunctionSupported(DeviceObject);
  return 0;
}
