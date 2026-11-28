/*
 * XREFs of sub_1C000E600 @ 0x1C000E600
 * Callers:
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 * Callees:
 *     sub_1C00037F0 @ 0x1C00037F0 (sub_1C00037F0.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0017970 @ 0x1C0017970 (sub_1C0017970.c)
 */

void __fastcall sub_1C000E600(__int64 *a1, _QWORD *a2)
{
  void *v2; // rbx
  __int64 v5; // rax
  int v6; // edx
  NTSTATUS DeviceProperty; // ecx
  ULONG v8; // esi
  PVOID PoolWithTag; // rax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // edx
  PULONG ResultLength; // [rsp+20h] [rbp-B8h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-B8h]
  ULONG BufferLength; // [rsp+40h] [rbp-98h] BYREF
  __int128 v16; // [rsp+48h] [rbp-90h] BYREF
  wchar_t v17[40]; // [rsp+60h] [rbp-78h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = *a1;
  v16 = 0uLL;
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(v5 + 64),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    v8 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x43646948u);
    v2 = PoolWithTag;
    if ( PoolWithTag )
      sub_1C00104C0(PoolWithTag, 0LL, v8);
    if ( !v2 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v10) = 2;
        sub_1C000C1A0(a1[75], v10, 3, 69, (__int64)&unk_1C001E198, *a1);
      }
      goto LABEL_21;
    }
LABEL_10:
    v11 = IoGetDeviceProperty(
            **(PDEVICE_OBJECT **)(*a1 + 64),
            DevicePropertyEnumeratorName,
            BufferLength,
            v2,
            &BufferLength);
    if ( v11 < 0 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v12) = 2;
        sub_1C000A390(a1[75], v12, 3, 71, (__int64)&unk_1C001E198, *a1, v11);
      }
      goto LABEL_21;
    }
    if ( v2 )
    {
      if ( wcsncmp(L"USB", (const wchar_t *)v2, 3uLL) )
      {
LABEL_21:
        if ( v2 )
          ExFreePoolWithTag(v2, 0);
        return;
      }
      *((_BYTE *)a1 + 1896) = 1;
    }
    LODWORD(ResultLength) = *((unsigned __int16 *)a1 + 17);
    if ( (int)sub_1C00037F0(
                v17,
                0x50uLL,
                L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
                *((unsigned __int16 *)a1 + 16),
                ResultLength,
                *((unsigned __int16 *)a1 + 18)) >= 0 )
    {
      KseQueryDeviceFlags(v17, L"HID", (char *)&v16 + 8);
      LODWORD(ResultLengtha) = *((unsigned __int16 *)a1 + 17);
      if ( (int)sub_1C00037F0(
                  v17,
                  0x50uLL,
                  L"HID:USB\\VID_%04X&PID_%04X",
                  *((unsigned __int16 *)a1 + 16),
                  ResultLengtha) >= 0 )
      {
        KseQueryDeviceFlags(v17, L"HID", &v16);
        *a2 = *((_QWORD *)&v16 + 1) | v16;
      }
      else
      {
        sub_1C0017970("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 3938LL);
      }
    }
    else
    {
      sub_1C0017970("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 3920LL);
    }
    goto LABEL_21;
  }
  if ( DeviceProperty >= 0 )
    goto LABEL_10;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v6) = 2;
    sub_1C000A390(a1[75], v6, 3, 70, (__int64)&unk_1C001E198, *a1, DeviceProperty);
  }
}
