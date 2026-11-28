/*
 * XREFs of HidpGetRemoteWakeEnableState @ 0x1C0034EFC
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C0031550 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E4F0 (WPP_RECORDER_SF_qdqd.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpGetRemoteWakeEnableState(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 v3; // rbx
  NTSTATUS result; // eax
  ULONG v5; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rax
  char v10; // [rsp+40h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+30h] BYREF
  HANDLE DeviceRegKey; // [rsp+98h] [rbp+38h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      13,
      (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 64);
  DeviceRegKey = 0LL;
  result = IoOpenDeviceRegistryKey(v2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v8 = *(_QWORD *)(a1 + 64);
    v10 = result;
    v9 = *(_QWORD *)(v8 + 32);
    LOBYTE(v8) = 2;
    result = WPP_RECORDER_SF_qdqd(
               *(_QWORD *)(v3 + 704),
               v8,
               3,
               14,
               (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids,
               v9,
               *(_DWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 48),
               v10);
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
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
        *(_BYTE *)(a1 + 80) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      ExFreePoolWithTag(v7, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return WPP_RECORDER_SF_(
               WPP_GLOBAL_Control->DeviceExtension,
               5,
               3,
               15,
               (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids);
  }
  return result;
}
