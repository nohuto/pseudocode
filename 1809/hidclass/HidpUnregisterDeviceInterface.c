/*
 * XREFs of HidpUnregisterDeviceInterface @ 0x1C00336F8
 * Callers:
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C0003820 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0003890 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 */

__int64 __fastcall HidpUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rdi
  NTSTATUS v3; // esi
  char *HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  int v6; // edx
  PVOID v7; // rcx
  int v8; // edx
  PVOID v9; // rcx
  int v10; // edx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( HidclassCollection && CollectionDesc )
  {
    v7 = (PVOID)*((_QWORD *)HidclassCollection + 30);
    if ( v7 && v7 != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 0);
      v8 = 2;
      if ( v3 >= 0 )
        v8 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 632),
        v8,
        2,
        45,
        (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v3);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 30), 0);
      *((_QWORD *)HidclassCollection + 30) = MmBadPointer;
    }
    v9 = (PVOID)*((_QWORD *)HidclassCollection + 32);
    if ( v9 && v9 != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 248), 0);
      v10 = 2;
      if ( v3 >= 0 )
        v10 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 632),
        v10,
        2,
        46,
        (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v3);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 32), 0);
      *((_QWORD *)HidclassCollection + 32) = MmBadPointer;
    }
  }
  else
  {
    v3 = -1073741438;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 632),
      v6,
      2,
      44,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
  }
  return (unsigned int)v3;
}
