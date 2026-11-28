/*
 * XREFs of HidpGetSessionSecurityState @ 0x1C002F190
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C002EBF0 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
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
  NTSTATUS v10; // eax
  int v11; // edx
  ULONG v12; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v14; // rbx
  NTSTATUS result; // eax
  int v16; // edx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      3,
      16,
      (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids);
  }
  v4 = *(unsigned int *)(v2 + 4);
  v5 = *(_QWORD **)(a1 + 64);
  DeviceRegKey = 0LL;
  v6 = 5 * v4;
  v7 = v5[15];
  v8 = *(_WORD *)(v7 + 8 * v6) == 13 && (unsigned __int16)(*(_WORD *)(v7 + 8 * v6 + 2) - 1) <= 3u;
  v9 = *(_DEVICE_OBJECT **)(a1 + 48);
  *(_BYTE *)(a1 + 257) = v8;
  v10 = IoOpenDeviceRegistryKey(v9, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v10 < 0 )
  {
    LOBYTE(v11) = 2;
    result = WPP_RECORDER_SF_qd(
               v5[79],
               v11,
               3,
               17,
               (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
               v5[4],
               v10);
  }
  else
  {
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
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             v16,
             3,
             18,
             (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids);
  }
  return result;
}
