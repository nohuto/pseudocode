/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization @ 0x1C0040E54
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0046610 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0007008 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000724C (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C0041420 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0068F3C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0068FEC (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(_DEVICE_OBJECT *a1)
{
  int IsDsmFunctionSupported; // edi

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)IsDsmFunctionSupported;
}
