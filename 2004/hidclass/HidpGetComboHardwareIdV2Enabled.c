/*
 * XREFs of HidpGetComboHardwareIdV2Enabled @ 0x1C002D13C
 * Callers:
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0014E50 (WPP_RECORDER_SF_qdd.c)
 */

void __fastcall HidpGetComboHardwareIdV2Enabled(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  ULONG v5; // esi
  unsigned int *PoolWithTag; // rax
  int v7; // edx
  unsigned int *v8; // rdi
  NTSTATUS v9; // eax
  int v10; // edx
  int v11; // r9d
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG Length; // [rsp+70h] [rbp+20h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+30h] BYREF

  DeviceRegKey = 0LL;
  Length = 0;
  *(_BYTE *)(a1 + 1953) = 0;
  DestinationString = 0LL;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v4,
        3,
        25,
        (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids,
        *(_QWORD *)a1,
        v3);
    }
    goto LABEL_16;
  }
  RtlInitUnicodeString(&DestinationString, L"ComboHardwareIdV2Enabled");
  Length = DestinationString.MaximumLength + 28;
  v5 = Length;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v5);
    v9 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
    if ( v9 >= 0 )
    {
      if ( v8[3] != 4 )
        goto LABEL_13;
      LOBYTE(v9) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      *(_BYTE *)(a1 + 1953) = v9;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_13;
      v11 = 28;
      LOBYTE(v10) = 4;
    }
    else
    {
      if ( v9 == -1073741772 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_13;
      v11 = 27;
      LOBYTE(v10) = 3;
    }
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 672),
      v10,
      3,
      v11,
      (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids,
      *(_QWORD *)a1,
      v9);
LABEL_13:
    ExFreePoolWithTag(v8, 0);
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(a1 + 672),
      v7,
      3,
      26,
      (__int64)&WPP_239b18665bac34fc46950d4c525068f5_Traceguids,
      *(_QWORD *)a1,
      Length,
      154);
  }
LABEL_16:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
}
