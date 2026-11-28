/*
 * XREFs of HidpSetProperties @ 0x1C002AED0
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C0006DD8 (WPP_RECORDER_SF_qdd.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidpRestrictAccess @ 0x1C0017EA8 (HidpRestrictAccess.c)
 */

__int64 __fastcall HidpSetProperties(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // rdx
  char *HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  int v6; // edx
  __int64 v7; // rsi
  int v8; // edx
  int v9; // ebx
  char v10; // al
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  char v13; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  v13 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v7 = CollectionDesc;
  if ( HidclassCollection && CollectionDesc )
  {
    v12 = *(_OWORD *)(HidclassCollection + 216);
    v9 = IoSetDeviceInterfacePropertyData(&v12, &DEVPKEY_DeviceInterface_HID_UsagePage, 0LL, 0LL, 5, 2, CollectionDesc);
    if ( v9 < 0 )
      goto LABEL_15;
    v9 = IoSetDeviceInterfacePropertyData(&v12, &DEVPKEY_DeviceInterface_HID_UsageId, 0LL, 0LL, 5, 2, v7 + 2);
    if ( v9 < 0 )
      goto LABEL_15;
    if ( *(_WORD *)(v7 + 22) || (v10 = -1, *(_WORD *)(v7 + 24)) )
      v10 = 0;
    v13 = v10;
    v9 = IoSetDeviceInterfacePropertyData(&v12, &DEVPKEY_DeviceInterface_HID_IsReadOnly, 0LL, 0LL, 17, 1, &v13);
    if ( v9 < 0 )
      goto LABEL_15;
    v9 = IoSetDeviceInterfacePropertyData(
           &v12,
           &DEVPKEY_DeviceInterface_HID_VendorId,
           0LL,
           0LL,
           5,
           2,
           HidclassCollection + 254);
    if ( v9 < 0 )
      goto LABEL_15;
    v9 = IoSetDeviceInterfacePropertyData(
           &v12,
           &DEVPKEY_DeviceInterface_HID_ProductId,
           0LL,
           0LL,
           5,
           2,
           HidclassCollection + 256);
    if ( v9 < 0 )
      goto LABEL_15;
    v9 = IoSetDeviceInterfacePropertyData(
           &v12,
           &DEVPKEY_DeviceInterface_HID_VersionNumber,
           0LL,
           0LL,
           5,
           2,
           HidclassCollection + 258);
    if ( v9 < 0 )
      goto LABEL_15;
    v9 = HidpRestrictAccess(a1);
  }
  else
  {
    v9 = -1073741438;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 632),
      v6,
      2,
      47,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
  }
  if ( v9 < 0 )
  {
LABEL_15:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v1 + 632),
      v8,
      2,
      48,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)(a1 + 48),
      v9);
  }
  return (unsigned int)v9;
}
