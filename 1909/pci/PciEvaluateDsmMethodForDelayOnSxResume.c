/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0037014
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C0043990 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C00627FC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00628B8 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  _QWORD *DeviceExtension; // rax
  __int64 v4; // [rsp+38h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-20h]
  int v6; // [rsp+48h] [rbp-18h]

  *a2 = 1;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  DeviceExtension = a1->DeviceExtension;
  if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 && !DeviceExtension[18] )
    return (unsigned int)PciIsDsmFunctionSupported(a1);
  else
    return 3221225485LL;
}
