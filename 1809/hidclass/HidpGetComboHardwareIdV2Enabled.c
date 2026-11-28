/*
 * XREFs of HidpGetComboHardwareIdV2Enabled @ 0x1C002B008
 * Callers:
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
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
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(_BYTE *)(a1 + 1881) = 0;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &KeyHandle);
  if ( v3 < 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v4,
      3,
      25,
      (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
      *(_QWORD *)a1,
      v3);
    goto LABEL_12;
  }
  RtlInitUnicodeString(&DestinationString, L"ComboHardwareIdV2Enabled");
  Length = DestinationString.MaximumLength + 28;
  v5 = Length;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v5);
    v9 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
    if ( v9 >= 0 )
    {
      if ( v8[3] == 4 )
      {
        LOBYTE(v9) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
        *(_BYTE *)(a1 + 1881) = v9;
        v11 = 28;
        LOBYTE(v10) = 4;
        goto LABEL_9;
      }
    }
    else if ( v9 != -1073741772 )
    {
      v11 = 27;
      LOBYTE(v10) = 3;
LABEL_9:
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 600),
        v10,
        3,
        v11,
        (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
        *(_QWORD *)a1,
        v9);
    }
    ExFreePoolWithTag(v8, 0);
    goto LABEL_12;
  }
  LOBYTE(v7) = 2;
  WPP_RECORDER_SF_qdd(
    *(_QWORD *)(a1 + 600),
    v7,
    3,
    26,
    (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
    *(_QWORD *)a1,
    Length,
    154);
LABEL_12:
  if ( KeyHandle )
    ZwClose(KeyHandle);
}
