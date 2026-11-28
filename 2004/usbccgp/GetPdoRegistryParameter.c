/*
 * XREFs of GetPdoRegistryParameter @ 0x1C0026040
 * Callers:
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C00087F0 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C00088A0 (QuerySelectiveSuspendRegistryFlag.c)
 *     QueryEndpointPriorities @ 0x1C000D9B4 (QueryEndpointPriorities.c)
 *     InvokeDeviceClassCallback @ 0x1C0024CFC (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0024F58 (GetCapabilitiesFromRegistry.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0025018 (GetIdleTimeoutPeriodFromRegistry.c)
 *     ParentFindOriginalConfiguration @ 0x1C00259C4 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0025AB0 (InstallExtPropDesc.c)
 *     ParentFindAltConfiguration @ 0x1C0029BA0 (ParentFindAltConfiguration.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002AB80 (IsMSOSCompatibleIDFlagSet.c)
 * Callees:
 *     memmove @ 0x1C000F1C0 (memmove.c)
 *     memset @ 0x1C000F480 (memset.c)
 */

NTSTATUS __fastcall GetPdoRegistryParameter(
        _DEVICE_OBJECT *a1,
        const WCHAR *a2,
        void *a3,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6,
        ULONG ResultLength)
{
  ULONG v10; // edx
  NTSTATUS result; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v13; // rbx
  NTSTATUS v14; // eax
  int v15; // edi
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF

  DeviceRegKey = 0LL;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( (_BYTE)ResultLength )
    v10 = 2;
  else
    v10 = 1;
  result = IoOpenDeviceRegistryKey(a1, v10, 0x1F0000u, &DeviceRegKey);
  if ( result >= 0 )
  {
    ResultLength = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a2);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, a4 + 12, 0x43627355u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v15 = -1073741670;
      goto LABEL_19;
    }
    memset(PoolWithTag, 0, a4 + 12);
    v14 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, v13, a4 + 12, &ResultLength);
    v15 = v14;
    if ( v14 == -2147483643 )
    {
      v15 = 0;
    }
    else if ( v14 < 0 )
    {
LABEL_18:
      ExFreePoolWithTag(v13, 0x43627355u);
LABEL_19:
      ZwClose(DeviceRegKey);
      return v15;
    }
    if ( a3 )
    {
      if ( a4 >= v13[2] )
        a4 = v13[2];
      memmove(a3, v13 + 3, a4);
    }
    if ( a5 )
      *a5 = v13[1];
    if ( a6 )
      *a6 = v13[2];
    goto LABEL_18;
  }
  return result;
}
