/*
 * XREFs of HidpSetProperties @ 0x1C00318E0
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C0031550 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     GetCollectionDesc @ 0x1C000AF80 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B000 (GetHidclassCollection.c)
 *     HidpRestrictAccess @ 0x1C000DDA0 (HidpRestrictAccess.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0014E50 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpSetProperties(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rdx
  char *HidclassCollection; // rbp
  __int64 CollectionDesc; // rax
  __int64 v6; // rdi
  int v7; // ebx
  char v8; // al
  __int64 result; // rax
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  char v11; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  v10 = 0LL;
  v11 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = CollectionDesc;
  if ( !HidclassCollection || !CollectionDesc )
  {
    v7 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v7;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 704),
      2,
      2,
      48,
      (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
LABEL_17:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v1 + 704),
        2,
        2,
        49,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)(a1 + 48),
        v7);
    return (unsigned int)v7;
  }
  v10 = *(_OWORD *)(HidclassCollection + 232);
  v7 = IoSetDeviceInterfacePropertyData(&v10, &DEVPKEY_DeviceInterface_HID_UsagePage, 0LL, 0LL, 5, 2, CollectionDesc);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(&v10, &DEVPKEY_DeviceInterface_HID_UsageId, 0LL, 0LL, 5, 2, v6 + 2);
  if ( v7 < 0 )
    goto LABEL_17;
  v8 = *(_WORD *)(v6 + 22) || *(_WORD *)(v6 + 24) ? 0 : -1;
  v11 = v8;
  v7 = IoSetDeviceInterfacePropertyData(&v10, &DEVPKEY_DeviceInterface_HID_IsReadOnly, 0LL, 0LL, 17, 1, &v11);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(
         &v10,
         &DEVPKEY_DeviceInterface_HID_VendorId,
         0LL,
         0LL,
         5,
         2,
         HidclassCollection + 270);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(
         &v10,
         &DEVPKEY_DeviceInterface_HID_ProductId,
         0LL,
         0LL,
         5,
         2,
         HidclassCollection + 272);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(
         &v10,
         &DEVPKEY_DeviceInterface_HID_VersionNumber,
         0LL,
         0LL,
         5,
         2,
         HidclassCollection + 274);
  if ( v7 < 0 )
    goto LABEL_17;
  result = HidpRestrictAccess(a1);
  v7 = result;
  if ( (int)result < 0 )
    goto LABEL_17;
  return result;
}
