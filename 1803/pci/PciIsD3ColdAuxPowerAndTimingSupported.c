/*
 * XREFs of PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0034F94
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C0056ACC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0056CA4 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C0056E40 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciSendIoctl @ 0x1C0035020 (PciSendIoctl.c)
 *     PciIsDsmFunctionSupported @ 0x1C003E950 (PciIsDsmFunctionSupported.c)
 */

char __fastcall PciIsD3ColdAuxPowerAndTimingSupported(PDEVICE_OBJECT DeviceObject)
{
  int InputBuffer; // [rsp+38h] [rbp-28h] BYREF
  GUID InputBuffer_4; // [rsp+3Ch] [rbp-24h]
  int v5; // [rsp+4Ch] [rbp-14h]
  int v6; // [rsp+50h] [rbp-10h]

  v5 = 0;
  v6 = 0;
  InputBuffer = 1214866753;
  InputBuffer_4 = GUID_DSD_D3COLD_AUX_POWER_AND_TIMING_PREVIOUS_AUX_SAFE;
  if ( (int)PciSendIoctl(DeviceObject, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0 )
    PciIsDsmFunctionSupported(DeviceObject);
  return 0;
}
