/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C003D018
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C003F330 (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005410 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_D @ 0x1C0019D5C (WPP_RECORDER_SF_D_ea_1C0019D5C.c)
 *     PciIsDsmFunctionSupported @ 0x1C0041420 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0068F3C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0068FEC (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int IsDsmFunctionSupported; // ebx

  *a2 = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)IsDsmFunctionSupported;
}
