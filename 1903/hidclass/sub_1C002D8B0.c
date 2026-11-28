/*
 * XREFs of sub_1C002D8B0 @ 0x1C002D8B0
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 * Callees:
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0019E34 @ 0x1C0019E34 (sub_1C0019E34.c)
 */

__int64 __fastcall sub_1C002D8B0(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdx
  char *v4; // rsi
  __int64 v5; // rax
  _WORD *v6; // r15
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v8; // ebx
  int v9; // edx
  NTSTATUS v10; // eax
  int v11; // edx
  _DEVICE_OBJECT *v12; // rcx
  NTSTATUS v13; // eax
  int v14; // edx
  NTSTATUS v15; // eax
  int v16; // edx
  ULONG OutputBuffer; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  GUID InterfaceClassGuid; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = *(unsigned int *)(a1 + 8);
  *(_QWORD *)&InterfaceClassGuid.Data1 = 0LL;
  *(_QWORD *)InterfaceClassGuid.Data4 = 0LL;
  OutputBuffer = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v4 = sub_1C000AEB0(v1 + 32, v2);
  v5 = sub_1C000AE40(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = (_WORD *)v5;
  if ( v4 && v5 )
  {
    InterfaceClassGuid = (GUID)xmmword_1C00206A8;
    if ( *((_WORD *)v4 + 4) == 1
      && *((_WORD *)v4 + 5) == 6
      && (RtlInitUnicodeString(&DestinationString, L"KBD"), *((_WORD *)v4 + 4) == 1)
      && *((_WORD *)v4 + 5) == 6 )
    {
      p_DestinationString = &DestinationString;
    }
    else
    {
      p_DestinationString = 0LL;
    }
    v8 = IoRegisterDeviceInterface(
           *(PDEVICE_OBJECT *)(a1 + 48),
           &InterfaceClassGuid,
           p_DestinationString,
           (PUNICODE_STRING)(v4 + 232));
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v9 = 2;
      if ( v8 >= 0 )
        v9 = 4;
      sub_1C000D830(
        *(_QWORD *)(v1 + 632),
        v9,
        2,
        40,
        (__int64)&unk_1C001F528,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v8);
    }
    if ( v8 < 0 )
      goto LABEL_33;
    v10 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v4 + 232), 1u);
    v8 = v10;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v11 = 2;
      if ( v10 >= 0 )
        v11 = 4;
      sub_1C000D830(
        *(_QWORD *)(v1 + 632),
        v11,
        2,
        41,
        (__int64)&unk_1C001F528,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v10);
    }
    if ( v8 < 0 )
      goto LABEL_33;
    if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)v4 + 35), &OutputBuffer) < 0
      || !OutputBuffer
      || *v6 == 1 && v6[1] == 13 )
    {
      return 0;
    }
    v12 = *(_DEVICE_OBJECT **)(a1 + 48);
    InterfaceClassGuid = (GUID)xmmword_1C00206B8;
    v13 = IoRegisterDeviceInterface(v12, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(v4 + 248));
    v8 = v13;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v14 = 2;
      if ( v13 >= 0 )
        v14 = 4;
      sub_1C000D830(
        *(_QWORD *)(v1 + 632),
        v14,
        2,
        42,
        (__int64)&unk_1C001F528,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v13);
    }
    if ( v8 < 0 )
      goto LABEL_33;
    v15 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v4 + 248), 1u);
    v8 = v15;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v16 = 2;
      if ( v15 >= 0 )
        v16 = 4;
      sub_1C000D830(
        *(_QWORD *)(v1 + 632),
        v16,
        2,
        43,
        (__int64)&unk_1C001F528,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v15);
    }
    if ( v8 < 0 )
LABEL_33:
      sub_1C0019E34(a1);
  }
  else
  {
    v8 = -1073741438;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000D830(
        *(_QWORD *)(v1 + 632),
        2,
        2,
        39,
        (__int64)&unk_1C001F528,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        130);
  }
  return (unsigned int)v8;
}
