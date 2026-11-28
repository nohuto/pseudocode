/*
 * XREFs of HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C002CE10
 * Callers:
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 */

NTSTATUS __fastcall HidpGetRetainWWIrpEnabledFromRegistry(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  ULONG v5; // edi
  unsigned int *PoolWithTag; // rax
  unsigned int *v7; // rbx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 549) = 0;
  DeviceRegKey = 0LL;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v3 < 0 )
  {
    LOBYTE(v4) = 2;
    return WPP_RECORDER_SF_qd(
             *(_QWORD *)(a1 + 632),
             v4,
             3,
             19,
             (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
             *(_QWORD *)(a1 + 32),
             v3);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"RetainWWIrpWhenDeviceAbsent");
    Length = DestinationString.MaximumLength + 28;
    v5 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v5);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v7, Length, &Length) >= 0
        && v7[3] == 4 )
      {
        *(_BYTE *)(a1 + 549) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      ExFreePoolWithTag(v7, 0);
    }
    return ZwClose(DeviceRegKey);
  }
}
