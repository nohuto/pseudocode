/*
 * XREFs of GetCdcFlags @ 0x1C002CC28
 * Callers:
 *     CdcCallback @ 0x1C002C520 (CdcCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_SD @ 0x1C0015C5C (WPP_RECORDER_SF_SD_ea_1C0015C5C.c)
 */

__int64 __fastcall GetCdcFlags(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  NTSTATUS v3; // edi
  _DWORD *PoolWithTag; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  ULONG Length; // [rsp+20h] [rbp-30h]
  int ResultLength; // [rsp+28h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG v12; // [rsp+78h] [rbp+28h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0;
  v3 = IoOpenDeviceRegistryKey(a1, 2u, 0xF003Fu, &DeviceRegKey);
  if ( v3 >= 0 )
  {
    v12 = 0;
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    RtlInitUnicodeString(&DestinationString, L"CdcFlags");
    v3 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, 0LL, 0, &v12);
    if ( v3 == -1073741772 || !v12 )
    {
      v3 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x43627355u);
      if ( PoolWithTag )
      {
        v3 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, PoolWithTag, v12, &v12);
        if ( v3 >= 0 && PoolWithTag[2] == 4 )
        {
          *a2 = PoolWithTag[3];
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_SD((__int64)&WPP_RECORDER_INITIALIZED, v5, v6, v7, Length, ResultLength);
        }
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v3;
}
