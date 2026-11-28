/*
 * XREFs of HidpRegisterDeviceInterface @ 0x1C002A8DC
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0011A64 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 */

__int64 __fastcall HidpRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  char *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  _WORD *v6; // r14
  _DEVICE_OBJECT *v7; // rcx
  NTSTATUS v8; // ebx
  int v9; // edx
  int v10; // edx
  _DEVICE_OBJECT *v11; // rcx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rax
  ULONG OutputBuffer; // [rsp+50h] [rbp-48h] BYREF
  GUID InterfaceClassGuid; // [rsp+58h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  OutputBuffer = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = (_WORD *)CollectionDesc;
  if ( !HidclassCollection || !CollectionDesc )
  {
    v8 = -1073741438;
    v14 = *(_QWORD *)(a1 + 64);
    v15 = *(_QWORD *)(v14 + 32);
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v1 + 632),
      v14,
      2,
      39,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      v15,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      130);
    return (unsigned int)v8;
  }
  v7 = *(_DEVICE_OBJECT **)(a1 + 48);
  InterfaceClassGuid = GUID_DEVINTERFACE_HID;
  v8 = IoRegisterDeviceInterface(v7, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(HidclassCollection + 216));
  v9 = 2;
  if ( v8 >= 0 )
    v9 = 4;
  WPP_RECORDER_SF_qdqL(
    *(_QWORD *)(v1 + 632),
    v9,
    2,
    40,
    (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
    *(_DWORD *)(a1 + 8),
    *(_QWORD *)(a1 + 48),
    v8);
  if ( v8 < 0 )
    goto LABEL_6;
  v8 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 216), 1u);
  v10 = 2;
  if ( v8 >= 0 )
    v10 = 4;
  WPP_RECORDER_SF_qdqL(
    *(_QWORD *)(v1 + 632),
    v10,
    2,
    41,
    (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
    *(_DWORD *)(a1 + 8),
    *(_QWORD *)(a1 + 48),
    v8);
  if ( v8 < 0 )
    goto LABEL_6;
  if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 33), &OutputBuffer) < 0
    || !OutputBuffer
    || *v6 == 1 && v6[1] == 13 )
  {
    return 0;
  }
  v11 = *(_DEVICE_OBJECT **)(a1 + 48);
  InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
  v8 = IoRegisterDeviceInterface(v11, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(HidclassCollection + 232));
  v12 = 2;
  if ( v8 >= 0 )
    v12 = 4;
  WPP_RECORDER_SF_qdqL(
    *(_QWORD *)(v1 + 632),
    v12,
    2,
    42,
    (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
    *(_DWORD *)(a1 + 8),
    *(_QWORD *)(a1 + 48),
    v8);
  if ( v8 < 0 )
    goto LABEL_6;
  v8 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 1u);
  v13 = 2;
  if ( v8 >= 0 )
    v13 = 4;
  WPP_RECORDER_SF_qdqL(
    *(_QWORD *)(v1 + 632),
    v13,
    2,
    43,
    (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
    *(_DWORD *)(a1 + 8),
    *(_QWORD *)(a1 + 48),
    v8);
  if ( v8 < 0 )
LABEL_6:
    TraceLoggingIoRegisterDeviceInterfaceFailed((const struct _TlgProvider_t *)a1, (unsigned int)v8);
  return (unsigned int)v8;
}
