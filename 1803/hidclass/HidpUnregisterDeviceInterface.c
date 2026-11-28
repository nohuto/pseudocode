/*
 * XREFs of HidpUnregisterDeviceInterface @ 0x1C002B6E0
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0006DD8 (WPP_RECORDER_SF_qdd.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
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
    v7 = (PVOID)*((_QWORD *)HidclassCollection + 28);
    if ( v7 && v7 != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 216), 0);
      v8 = 2;
      if ( v3 >= 0 )
        v8 = 4;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v1 + 632),
        v8,
        2,
        45,
        (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v3);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 28), 0);
      *((_QWORD *)HidclassCollection + 28) = MmBadPointer;
    }
    v9 = (PVOID)*((_QWORD *)HidclassCollection + 30);
    if ( v9 && v9 != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 0);
      v10 = 2;
      if ( v3 >= 0 )
        v10 = 4;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v1 + 632),
        v10,
        2,
        46,
        (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v3);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 30), 0);
      *((_QWORD *)HidclassCollection + 30) = MmBadPointer;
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
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
  }
  return (unsigned int)v3;
}
