/*
 * XREFs of HidpGetSessionSecurityState @ 0x1C00269E4
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

NTSTATUS __fastcall HidpGetSessionSecurityState(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // cc
  char v9; // al
  _DEVICE_OBJECT *v10; // rcx
  NTSTATUS v11; // eax
  int v12; // edx
  ULONG v13; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v15; // rbx
  NTSTATUS result; // eax
  int v17; // edx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  ULONG Length; // [rsp+80h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+88h] [rbp+10h] BYREF

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      3,
      16,
      (__int64)&WPP_b73312e3ab0739e3168d635bb07a0645_Traceguids);
  }
  v4 = *(unsigned int *)(v2 + 4);
  v5 = *(_QWORD **)(a1 + 64);
  DeviceRegKey = 0LL;
  v6 = 5 * v4;
  v7 = v5[15];
  if ( *(_WORD *)(v7 + 8 * v6) != 13 || (v8 = (unsigned __int16)(*(_WORD *)(v7 + 8 * v6 + 2) - 1) <= 3u, v9 = 1, !v8) )
    v9 = 0;
  v10 = *(_DEVICE_OBJECT **)(a1 + 48);
  *(_BYTE *)(a1 + 257) = v9;
  v11 = IoOpenDeviceRegistryKey(v10, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v11 < 0 )
  {
    LOBYTE(v12) = 2;
    result = WPP_RECORDER_SF_qd(
               v5[79],
               v12,
               3,
               17,
               (__int64)&WPP_b73312e3ab0739e3168d635bb07a0645_Traceguids,
               v5[4],
               v11);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"SessionSecurityEnabled");
    Length = DestinationString.MaximumLength + 28;
    v13 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v15 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v13);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v15, Length, &Length) >= 0
        && v15[3] == 4 )
      {
        *(_BYTE *)(a1 + 257) = *(unsigned int *)((char *)v15 + v15[2]) != 0;
      }
      ExFreePoolWithTag(v15, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             v17,
             3,
             18,
             (__int64)&WPP_b73312e3ab0739e3168d635bb07a0645_Traceguids);
  }
  return result;
}
