/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization @ 0x1C003E8C8
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciIsDsmFunctionSupported @ 0x1C003E950 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005701C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0057150 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(_DEVICE_OBJECT *a1)
{
  int IsDsmFunctionSupported; // edi

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)IsDsmFunctionSupported;
}
