/*
 * XREFs of ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00056E0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FDC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0003A30 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0005870 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00080E0 (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C001E44C (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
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
  __int64 v14; // rbx
  KIRQL v15; // si
  KIRQL v17; // al
  struct _PARTITION_EXTENSION *v18; // rbx
  KIRQL v19; // r12
  __int64 v20; // rax
  _QWORD *v21; // rbx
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
      if ( !PmIsEntryUnused(a2, v9, 1u) )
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
  v12 = (char *)a1 + 888;
  if ( *(char **)v12 == v12 )
  {
    v4 = PmCreatePartition(a1, &v23);
    if ( v4 >= 0 )
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
      v18 = v23;
      v10->PartitionNumber = 1;
      v19 = v17;
      *((_DWORD *)v18 + 26) = 1;
      *((_OWORD *)v18 + 7) = *(_OWORD *)&v10->PartitionStyle;
      *((_OWORD *)v18 + 8) = *(_OWORD *)&v10->PartitionLength.LowPart;
      *((_OWORD *)v18 + 9) = *(_OWORD *)&v10->Mbr.PartitionType;
      *((_OWORD *)v18 + 10) = v10->Gpt.PartitionId;
      *((_OWORD *)v18 + 11) = *(_OWORD *)&v10->Gpt.Attributes;
      *((_OWORD *)v18 + 12) = *(_OWORD *)&v10->Gpt.Name[4];
      *((_OWORD *)v18 + 13) = *(_OWORD *)&v10->Gpt.Name[12];
      *((_OWORD *)v18 + 14) = *(_OWORD *)&v10->Gpt.Name[20];
      *((_OWORD *)v18 + 15) = *(_OWORD *)&v10->Gpt.Name[28];
      PmSetPartitionFlags(v18, a2);
      v20 = *(_QWORD *)v12;
      v21 = (_QWORD *)((char *)v18 + 88);
      if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 )
        __fastfail(3u);
      *v21 = v20;
      v21[1] = v12;
      *(_QWORD *)(v20 + 8) = v21;
      *(_QWORD *)v12 = v21;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v19);
    }
  }
  else
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
    v14 = *(_QWORD *)v12;
    v15 = v13;
    *(_DWORD *)(v14 - 40) &= ~4u;
    v10->PartitionNumber = *(_DWORD *)(v14 + 48);
    if ( v10->StartingOffset.QuadPart != *(_QWORD *)(v14 + 32) || v10->PartitionLength.QuadPart != *(_QWORD *)(v14 + 40) )
    {
      v3 = 1;
      *(_DWORD *)(*(_QWORD *)(v14 - 72) + 48LL) |= 2u;
    }
    *(_DWORD *)(v14 + 16) = 1;
    *(_DWORD *)(v14 - 40) |= PmVerifyPropertyChange(v10, (struct _PARTITION_INFORMATION_EX *)(v14 + 24));
    *(_OWORD *)(v14 + 24) = *(_OWORD *)&v10->PartitionStyle;
    *(_OWORD *)(v14 + 40) = *(_OWORD *)&v10->PartitionLength.LowPart;
    *(_OWORD *)(v14 + 56) = *(_OWORD *)&v10->Mbr.PartitionType;
    *(GUID *)(v14 + 72) = v10->Gpt.PartitionId;
    *(_OWORD *)(v14 + 88) = *(_OWORD *)&v10->Gpt.Attributes;
    *(_OWORD *)(v14 + 104) = *(_OWORD *)&v10->Gpt.Name[4];
    *(_OWORD *)(v14 + 120) = *(_OWORD *)&v10->Gpt.Name[12];
    *(_OWORD *)(v14 + 136) = *(_OWORD *)&v10->Gpt.Name[20];
    *(_OWORD *)(v14 + 152) = *(_OWORD *)&v10->Gpt.Name[28];
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v15);
    if ( v3 )
      PmSendDeviceControl(*(PDEVICE_OBJECT *)(*(_QWORD *)(v14 - 56) + 24LL), 0x70407u, 0LL, 0, 0LL, 0, 0);
  }
  return (unsigned int)v4;
}
