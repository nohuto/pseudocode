/*
 * XREFs of HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00268B4
 * Callers:
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

NTSTATUS __fastcall HidpGetRetainWWIrpEnabledFromRegistry(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  ULONG v5; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v7; // rbx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(_BYTE *)(a1 + 549) = 0;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &KeyHandle);
  if ( v3 < 0 )
  {
    LOBYTE(v4) = 2;
    return WPP_RECORDER_SF_qd(
             *(_QWORD *)(a1 + 632),
             v4,
             3,
             19,
             (__int64)&WPP_b73312e3ab0739e3168d635bb07a0645_Traceguids,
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
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v7, Length, &Length) >= 0
        && v7[3] == 4 )
      {
        *(_BYTE *)(a1 + 549) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      ExFreePoolWithTag(v7, 0);
    }
    return ZwClose(KeyHandle);
  }
}
