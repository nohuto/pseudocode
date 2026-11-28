/*
 * XREFs of HidpRegisterDeviceInterface @ 0x1C00360E0
 * Callers:
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C0035A80 (HidpStartCollectionPDO.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000B3D0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B450 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E940 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001DE74 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 */

__int64 __fastcall HidpRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rdx
  char *HidclassCollection; // rsi
  __int64 CollectionDesc; // rax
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
  v3 = *(unsigned int *)(a1 + 8);
  OutputBuffer = 0;
  DestinationString = 0LL;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = (_WORD *)CollectionDesc;
  if ( HidclassCollection && CollectionDesc )
  {
    InterfaceClassGuid = GUID_DEVINTERFACE_HID;
    if ( *((_WORD *)HidclassCollection + 4) == 1
      && *((_WORD *)HidclassCollection + 5) == 6
      && (RtlInitUnicodeString(&DestinationString, L"KBD"), *((_WORD *)HidclassCollection + 4) == 1)
      && *((_WORD *)HidclassCollection + 5) == 6 )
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
           (PUNICODE_STRING)(HidclassCollection + 232));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 2;
      if ( v8 >= 0 )
        v9 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v9,
        2,
        41,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v8);
    }
    if ( v8 < 0 )
      goto LABEL_33;
    v10 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 1u);
    v8 = v10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 2;
      if ( v10 >= 0 )
        v11 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v11,
        2,
        42,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v10);
    }
    if ( v8 < 0 )
      goto LABEL_33;
    if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 35), &OutputBuffer) < 0
      || !OutputBuffer
      || *v6 == 1 && v6[1] == 13 )
    {
      return 0;
    }
    v12 = *(_DEVICE_OBJECT **)(a1 + 48);
    InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
    v13 = IoRegisterDeviceInterface(v12, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(HidclassCollection + 248));
    v8 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 2;
      if ( v13 >= 0 )
        v14 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v14,
        2,
        43,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v13);
    }
    if ( v8 < 0 )
      goto LABEL_33;
    v15 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 248), 1u);
    v8 = v15;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 2;
      if ( v15 >= 0 )
        v16 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v16,
        2,
        44,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v15);
    }
    if ( v8 < 0 )
LABEL_33:
      TraceLoggingIoRegisterDeviceInterfaceFailed(a1);
  }
  else
  {
    v8 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        2,
        2,
        40,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        130);
  }
  return (unsigned int)v8;
}
