/*
 * XREFs of PciGetBusHackFlags @ 0x1C004A398
 * Callers:
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0046C70 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetBusHackFlags(__int64 a1, _DWORD *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  void *v3; // rbx
  NTSTATUS v5; // edi
  int RegistryValue; // eax
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0;
  v2 = *(_DEVICE_OBJECT **)(a1 + 280);
  v3 = 0LL;
  LODWORD(v8) = 0;
  DeviceRegKey = 0LL;
  v9 = 0LL;
  v5 = IoOpenDeviceRegistryKey(v2, 1u, 0xF003Fu, &DeviceRegKey);
  if ( v5 >= 0 )
  {
    RegistryValue = PciGetRegistryValue(L"HackFlags", 0LL, DeviceRegKey, 4, &v9, (ULONG *)&v8);
    v3 = (void *)v9;
    v5 = RegistryValue;
    if ( RegistryValue >= 0 )
    {
      if ( v9 && (_DWORD)v8 == 4 )
        *a2 = *(_DWORD *)v9;
    }
    else if ( RegistryValue != -1073741772 )
    {
      goto LABEL_5;
    }
    v5 = 0;
  }
LABEL_5:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v5;
}
