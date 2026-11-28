/*
 * XREFs of HidpUnregisterDeviceInterface @ 0x1C00362FC
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000AF80 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B000 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E4F0 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0014E50 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // ebx
  char *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  int v6; // edx
  PVOID v7; // rcx
  NTSTATUS v8; // eax
  int v9; // edx
  PVOID v10; // rcx
  NTSTATUS v11; // eax
  int v12; // edx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( HidclassCollection && CollectionDesc )
  {
    v7 = (PVOID)*((_QWORD *)HidclassCollection + 30);
    if ( v7 && v7 != MmBadPointer )
    {
      v8 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 0);
      v3 = v8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 2;
        if ( v8 >= 0 )
          v9 = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 704),
          v9,
          2,
          46,
          (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v8);
      }
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 30), 0);
      *((_QWORD *)HidclassCollection + 30) = MmBadPointer;
    }
    v10 = (PVOID)*((_QWORD *)HidclassCollection + 32);
    if ( v10 && v10 != MmBadPointer )
    {
      v11 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 248), 0);
      v3 = v11;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 2;
        if ( v11 >= 0 )
          v12 = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 704),
          v12,
          2,
          47,
          (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v11);
      }
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 32), 0);
      *((_QWORD *)HidclassCollection + 32) = MmBadPointer;
    }
  }
  else
  {
    v3 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v1 + 704),
        v6,
        2,
        45,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 8),
        130);
    }
  }
  return v3;
}
