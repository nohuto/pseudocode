/*
 * XREFs of PciGetSavedSlotInformation @ 0x1C004939C
 * Callers:
 *     PciScanBusCompletion @ 0x1C0044010 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x1C0047600 (PciProcessInitialConfig.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004AC30 (PciUpdateSavedDeviceConfiguration.c)
 *     PciBridgeInterface_Constructor @ 0x1C004B7F0 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C000D2D0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memmove @ 0x1C0012E00 (memmove.c)
 *     PciGetRegistryValue @ 0x1C0048C50 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetSavedSlotInformation(__int64 a1, unsigned __int8 a2, const WCHAR *a3, __int64 a4, void *a5)
{
  _DEVICE_OBJECT *v5; // rcx
  int RegistryValue; // edi
  size_t Size; // [rsp+30h] [rbp-40h] BYREF
  void *Src; // [rsp+38h] [rbp-38h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-30h] BYREF
  wchar_t pszDest[16]; // [rsp+48h] [rbp-28h] BYREF

  v5 = *(_DEVICE_OBJECT **)(a1 + 280);
  DeviceRegKey = 0LL;
  RegistryValue = IoOpenDeviceRegistryKey(v5, 1u, 0x2001Fu, &DeviceRegKey);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", a2 & 0x1F, a2 >> 5);
    if ( RegistryValue >= 0 )
    {
      Src = 0LL;
      LODWORD(Size) = 0;
      RegistryValue = PciGetRegistryValue((PCWSTR)pszDest, a3, DeviceRegKey, 3, &Src, (ULONG *)&Size);
      if ( RegistryValue >= 0 )
      {
        memmove(a5, Src, (unsigned int)Size);
        ExFreePoolWithTag(Src, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)RegistryValue;
}
