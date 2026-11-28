/*
 * XREFs of HidpGetIoctlSupportabilities @ 0x1C002CBE0
 * Callers:
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 */

void __fastcall HidpGetIoctlSupportabilities(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  ULONG v5; // esi
  unsigned int *PoolWithTag; // rax
  int v7; // edx
  unsigned int *v8; // rbx
  NTSTATUS v9; // eax
  ULONG v10; // esi
  unsigned int *v11; // rax
  int v12; // edx
  NTSTATUS v13; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 1800) = 0;
  *(_BYTE *)(a1 + 1880) = 0;
  KeyHandle = 0LL;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &KeyHandle);
  if ( v3 < 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v4,
      3,
      20,
      (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
      *(_QWORD *)a1,
      v3);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"DeviceResetNotificationEnabled");
    Length = DestinationString.MaximumLength + 28;
    v5 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v5);
    if ( v8 )
    {
      v9 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
      if ( v9 < 0 )
      {
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 600),
          3,
          3,
          22,
          (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
          *(_QWORD *)a1,
          v9);
      }
      else if ( v8[3] == 4 )
      {
        *(_BYTE *)(a1 + 1800) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      }
      ExFreePoolWithTag(v8, 0);
      RtlInitUnicodeString(&DestinationString, L"WriteReportExSupported");
      Length = DestinationString.MaximumLength + 28;
      v10 = Length;
      v11 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
      v8 = v11;
      if ( v11 )
        memset(v11, 0, v10);
      if ( !v8 )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_qdd(
          *(_QWORD *)(a1 + 600),
          v12,
          3,
          23,
          (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
          *(_QWORD *)a1,
          Length,
          154);
      }
      v13 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
      if ( v13 < 0 )
      {
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 600),
          3,
          3,
          24,
          (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
          *(_QWORD *)a1,
          v13);
      }
      else if ( v8[3] == 4 )
      {
        *(_BYTE *)(a1 + 1880) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      }
    }
    else
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 600),
        v7,
        3,
        21,
        (__int64)&WPP_061266a383f23ad8238f21e7da62a7a7_Traceguids,
        *(_QWORD *)a1,
        Length,
        154);
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
}
