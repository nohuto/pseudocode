/*
 * XREFs of GetGamingDeviceModelInformation @ 0x1800BFE00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

HRESULT __stdcall GetGamingDeviceModelInformation(GAMING_DEVICE_MODEL_INFORMATION *information)
{
  unsigned int v7; // ecx
  DWORD pulDeviceFamily[6]; // [rsp+20h] [rbp-28h] BYREF

  information->vendorId = GAMING_DEVICE_VENDOR_ID_NONE;
  information->deviceId = GAMING_DEVICE_DEVICE_ID_NONE;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] == 5 )
  {
    information->vendorId = GAMING_DEVICE_VENDOR_ID_MICROSOFT;
    _RAX = 1073741837LL;
    __asm { cpuid }
    v7 = WORD1(_RCX);
    if ( v7 < 0x32 )
      goto LABEL_9;
    if ( v7 == 64 )
    {
      information->deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_S;
      return 0;
    }
    if ( v7 == 80 )
    {
      information->deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X;
      return 0;
    }
    if ( v7 != 88 )
    {
LABEL_9:
      information->deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE;
      return 0;
    }
    information->deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X_DEVKIT;
  }
  return 0;
}
