/*
 * XREFs of HidpGetSessionSecurityState @ 0x1C0036470
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C0035A80 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpGetSessionSecurityState(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // al
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS result; // eax
  int v11; // edx
  ULONG v12; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v14; // rbx
  int v15; // edx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      3,
      16,
      (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids);
  }
  v4 = *(unsigned int *)(v2 + 4);
  v5 = *(_QWORD **)(a1 + 64);
  DeviceRegKey = 0LL;
  v6 = 5 * v4;
  v7 = v5[24];
  v8 = *(_WORD *)(v7 + 8 * v6) == 13 && (unsigned __int16)(*(_WORD *)(v7 + 8 * v6 + 2) - 1) <= 3u;
  v9 = *(_DEVICE_OBJECT **)(a1 + 48);
  *(_BYTE *)(a1 + 257) = v8;
  result = IoOpenDeviceRegistryKey(v9, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    LOBYTE(v11) = 2;
    result = WPP_RECORDER_SF_qd(
               v5[88],
               v11,
               3,
               17,
               (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids,
               v5[4],
               result);
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"SessionSecurityEnabled");
    Length = DestinationString.MaximumLength + 28;
    v12 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v12);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v14, Length, &Length) >= 0
        && v14[3] == 4 )
      {
        *(_BYTE *)(a1 + 257) = *(unsigned int *)((char *)v14 + v14[2]) != 0;
      }
      ExFreePoolWithTag(v14, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v15) = 5;
      return WPP_RECORDER_SF_(
               WPP_GLOBAL_Control->DeviceExtension,
               v15,
               3,
               18,
               (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids);
    }
  }
  return result;
}
