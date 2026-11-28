/*
 * XREFs of PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0042E64
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C005FB9C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C005FD7C (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C005FF20 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C0038AE0 (PciIsDsmFunctionSupported.c)
 *     PciSendIoctl @ 0x1C0042EF0 (PciSendIoctl.c)
 */

bool __fastcall PciIsD3ColdAuxPowerAndTimingSupported(_DEVICE_OBJECT *a1)
{
  bool result; // al
  _BYTE v3[8]; // [rsp+30h] [rbp-30h] BYREF
  int InputBuffer; // [rsp+38h] [rbp-28h] BYREF
  GUID InputBuffer_4; // [rsp+3Ch] [rbp-24h]
  int v6; // [rsp+4Ch] [rbp-14h]
  int v7; // [rsp+50h] [rbp-10h]

  v6 = 0;
  v7 = 0;
  InputBuffer = 1214866753;
  InputBuffer_4 = GUID_DSD_D3COLD_AUX_POWER_AND_TIMING_PREVIOUS_AUX_SAFE;
  result = 0;
  if ( (int)PciSendIoctl(a1, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0 )
  {
    v3[0] = 0;
    if ( (int)PciIsDsmFunctionSupported(a1, 0xAu, 4, v3) >= 0
      && v3[0]
      && (int)PciIsDsmFunctionSupported(a1, 0xBu, 4, v3) >= 0
      && v3[0] )
    {
      return 1;
    }
  }
  return result;
}
