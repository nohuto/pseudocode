/*
 * XREFs of ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E150
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0001214 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0001AF4 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000992C (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C000DD70 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C00214E4 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitionsLegacyRemovable(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char v3; // r12
  int v4; // r15d
  __int64 v5; // rdx
  DWORD PartitionCount; // ebx
  __int64 v8; // rcx
  __int64 v9; // r11
  PARTITION_INFORMATION_EX *v10; // rdi
  int v11; // r11d
  char *v12; // r14
  KIRQL v13; // al
  struct _PARTITION_EXTENSION *v14; // rbx
  KIRQL v15; // r12
  __int64 v16; // rax
  _QWORD *v17; // rbx
  KIRQL v18; // al
  __int64 v19; // rbx
  KIRQL v20; // si
  _DWORD v22[36]; // [rsp+40h] [rbp-B8h] BYREF
  struct _PARTITION_EXTENSION *v23; // [rsp+100h] [rbp+8h] BYREF

  v23 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  PartitionCount = a2->PartitionCount;
  if ( PartitionCount )
  {
    do
    {
      v8 = 9 * v5;
      v5 = (unsigned int)(v5 + 1);
      v8 *= 2LL;
      *(&a2->PartitionEntry[0].PartitionNumber + 2 * v8) = 0;
      *((_DWORD *)&a2->PartitionEntry[0].PartitionStyle + 2 * v8) = a2->PartitionStyle;
      PartitionCount = a2->PartitionCount;
    }
    while ( (unsigned int)v5 < PartitionCount );
  }
  v9 = 0LL;
  if ( PartitionCount )
  {
    while ( 1 )
    {
      v10 = &a2->PartitionEntry[v9];
      if ( !PmIsEntryUnused(a2, v9, 1) )
        break;
      v9 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v9 >= PartitionCount )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    memset(v22, 0, sizeof(v22));
    v10 = (PARTITION_INFORMATION_EX *)v22;
    v22[0] = a2->PartitionStyle;
  }
  v12 = (char *)a1 + 896;
  if ( *(char **)v12 == v12 )
  {
    v4 = PmCreatePartition(a1, &v23);
    if ( v4 >= 0 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
      v14 = v23;
      v10->PartitionNumber = 1;
      v15 = v13;
      *((_DWORD *)v14 + 26) = 1;
      *((_OWORD *)v14 + 7) = *(_OWORD *)&v10->PartitionStyle;
      *((_OWORD *)v14 + 8) = *(_OWORD *)&v10->PartitionLength.LowPart;
      *((_OWORD *)v14 + 9) = *(_OWORD *)&v10->Mbr.PartitionType;
      *((_OWORD *)v14 + 10) = v10->Gpt.PartitionId;
      *((_OWORD *)v14 + 11) = *(_OWORD *)&v10->Gpt.Attributes;
      *((_OWORD *)v14 + 12) = *(_OWORD *)&v10->Gpt.Name[4];
      *((_OWORD *)v14 + 13) = *(_OWORD *)&v10->Gpt.Name[12];
      *((_OWORD *)v14 + 14) = *(_OWORD *)&v10->Gpt.Name[20];
      *((_OWORD *)v14 + 15) = *(_OWORD *)&v10->Gpt.Name[28];
      PmSetPartitionFlags(v14, a2);
      v16 = *(_QWORD *)v12;
      v17 = (_QWORD *)((char *)v14 + 88);
      if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 )
        __fastfail(3u);
      *v17 = v16;
      v17[1] = v12;
      *(_QWORD *)(v16 + 8) = v17;
      *(_QWORD *)v12 = v17;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v15);
    }
  }
  else
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
    v19 = *(_QWORD *)v12;
    v20 = v18;
    *(_DWORD *)(v19 - 40) &= ~4u;
    v10->PartitionNumber = *(_DWORD *)(v19 + 48);
    if ( v10->StartingOffset.QuadPart != *(_QWORD *)(v19 + 32) || v10->PartitionLength.QuadPart != *(_QWORD *)(v19 + 40) )
    {
      v3 = 1;
      *(_DWORD *)(*(_QWORD *)(v19 - 72) + 48LL) |= 2u;
    }
    *(_DWORD *)(v19 + 16) = 1;
    *(_DWORD *)(v19 - 40) |= PmVerifyPropertyChange(v10, (struct _PARTITION_INFORMATION_EX *)(v19 + 24));
    *(_OWORD *)(v19 + 24) = *(_OWORD *)&v10->PartitionStyle;
    *(_OWORD *)(v19 + 40) = *(_OWORD *)&v10->PartitionLength.LowPart;
    *(_OWORD *)(v19 + 56) = *(_OWORD *)&v10->Mbr.PartitionType;
    *(GUID *)(v19 + 72) = v10->Gpt.PartitionId;
    *(_OWORD *)(v19 + 88) = *(_OWORD *)&v10->Gpt.Attributes;
    *(_OWORD *)(v19 + 104) = *(_OWORD *)&v10->Gpt.Name[4];
    *(_OWORD *)(v19 + 120) = *(_OWORD *)&v10->Gpt.Name[12];
    *(_OWORD *)(v19 + 136) = *(_OWORD *)&v10->Gpt.Name[20];
    *(_OWORD *)(v19 + 152) = *(_OWORD *)&v10->Gpt.Name[28];
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v20);
    if ( v3 )
      PmSendDeviceControl(*(PDEVICE_OBJECT *)(*(_QWORD *)(v19 - 56) + 24LL), 0x70407u, 0LL, 0, 0LL, 0, 0);
  }
  return (unsigned int)v4;
}
