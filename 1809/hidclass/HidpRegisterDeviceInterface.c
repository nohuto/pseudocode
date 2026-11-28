/*
 * XREFs of HidpRegisterDeviceInterface @ 0x1C002EF90
 * Callers:
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C002EBF0 (HidpStartCollectionPDO.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C0003820 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0003890 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0019448 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 */

__int64 __fastcall HidpRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  char *HidclassCollection; // rdi
  __int64 CollectionDesc; // rax
  _WORD *v6; // r12
  _UNICODE_STRING *p_DestinationString; // r8
  int v8; // edx
  NTSTATUS v9; // ebp
  int v10; // edx
  _DEVICE_OBJECT *v12; // rcx
  _UNICODE_STRING *v13; // rbp
  NTSTATUS v14; // edi
  int v15; // edx
  int v16; // edx
  ULONG OutputBuffer; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  GUID InterfaceClassGuid; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  OutputBuffer = 0;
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
    v9 = IoRegisterDeviceInterface(
           *(PDEVICE_OBJECT *)(a1 + 48),
           &InterfaceClassGuid,
           p_DestinationString,
           (PUNICODE_STRING)(HidclassCollection + 232));
    if ( v9 < 0 )
      LOBYTE(v8) = 2;
    else
      LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v1 + 632),
      v8,
      2,
      40,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      v9);
    if ( v9 < 0
      || ((v9 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 1u), v9 < 0)
        ? (LOBYTE(v10) = 2)
        : (LOBYTE(v10) = 4),
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 632),
            v10,
            2,
            41,
            (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v9),
          v9 < 0) )
    {
      TraceLoggingIoRegisterDeviceInterfaceFailed((const struct _TlgProvider_t *)a1, (unsigned int)v9);
      return (unsigned int)v9;
    }
    else if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 35), &OutputBuffer) < 0
           || !OutputBuffer
           || *v6 == 1 && v6[1] == 13 )
    {
      return 0LL;
    }
    else
    {
      v12 = *(_DEVICE_OBJECT **)(a1 + 48);
      v13 = (_UNICODE_STRING *)(HidclassCollection + 248);
      InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
      v14 = IoRegisterDeviceInterface(v12, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(HidclassCollection + 248));
      v15 = 2;
      if ( v14 >= 0 )
        v15 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 632),
        v15,
        2,
        42,
        (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v14);
      if ( v14 < 0 )
        goto LABEL_30;
      v14 = IoSetDeviceInterfaceState(v13, 1u);
      v16 = 2;
      if ( v14 >= 0 )
        v16 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 632),
        v16,
        2,
        43,
        (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v14);
      if ( v14 < 0 )
LABEL_30:
        TraceLoggingIoRegisterDeviceInterfaceFailed((const struct _TlgProvider_t *)a1, (unsigned int)v14);
      return (unsigned int)v14;
    }
  }
  else
  {
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v1 + 632),
      2,
      2,
      39,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      130);
    return 3221225858LL;
  }
}
