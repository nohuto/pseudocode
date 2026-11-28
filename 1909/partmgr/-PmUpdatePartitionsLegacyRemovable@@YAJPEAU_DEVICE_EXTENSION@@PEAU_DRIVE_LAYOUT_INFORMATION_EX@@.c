/*
 * XREFs of ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00053CC
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002F74 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0003A48 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0005574 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021FF4 (PmSendDeviceControl.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022244 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitionsLegacyRemovable(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char v4; // r15
  int v5; // r14d
  DWORD PartitionCount; // esi
  __int64 i; // rdx
  __int64 v8; // rcx
  __int64 v9; // r11
  PARTITION_INFORMATION_EX *v10; // rbx
  int v11; // r11d
  char *v12; // rsi
  KIRQL v13; // al
  __int64 v14; // rdi
  KIRQL v15; // r12
  KIRQL v17; // al
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  _DWORD v20[36]; // [rsp+40h] [rbp-B8h] BYREF
  struct _PARTITION_EXTENSION *v21; // [rsp+100h] [rbp+8h] BYREF

  v4 = 0;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  v5 = 0;
  PartitionCount = a2->PartitionCount;
  for ( i = 0LL; (unsigned int)i < PartitionCount; PartitionCount = a2->PartitionCount )
  {
    v8 = 9 * i;
    i = (unsigned int)(i + 1);
    v8 *= 2LL;
    *(&a2->PartitionEntry[0].PartitionNumber + 2 * v8) = 0;
    *((_DWORD *)&a2->PartitionEntry[0].PartitionStyle + 2 * v8) = a2->PartitionStyle;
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
    memset(&v20[1], 0, 0x8CuLL);
    v10 = (PARTITION_INFORMATION_EX *)v20;
    v20[0] = a2->PartitionStyle;
  }
  v12 = (char *)a1 + 880;
  if ( *(char **)v12 == v12 )
  {
    v10->PartitionNumber = 1;
    v5 = PmCreatePartition(a1, a2, 1u, v10, &v21);
    if ( v5 >= 0 )
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      v18 = *(_QWORD *)v12;
      v19 = (_QWORD *)((char *)v21 + 144);
      if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 )
        __fastfail(3u);
      *v19 = v18;
      v19[1] = v12;
      *(_QWORD *)(v18 + 8) = v19;
      *(_QWORD *)v12 = v19;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v17);
    }
    else
    {
      v10->PartitionNumber = 0;
    }
  }
  else
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v14 = *(_QWORD *)v12;
    v15 = v13;
    *(_DWORD *)(v14 - 104) &= ~4u;
    v10->PartitionNumber = *(_DWORD *)(v14 + 48);
    if ( v10->StartingOffset.QuadPart != *(_QWORD *)(v14 + 32) || v10->PartitionLength.QuadPart != *(_QWORD *)(v14 + 40) )
    {
      v4 = 1;
      *(_DWORD *)(*(_QWORD *)(v14 - 136) + 48LL) |= 2u;
    }
    *(_DWORD *)(v14 + 16) = 1;
    *(_DWORD *)(v14 - 104) |= PmVerifyPropertyChange(v10, (struct _PARTITION_INFORMATION_EX *)(v14 + 24));
    *(_OWORD *)(v14 + 24) = *(_OWORD *)&v10->PartitionStyle;
    *(_OWORD *)(v14 + 40) = *(_OWORD *)&v10->PartitionLength.LowPart;
    *(_OWORD *)(v14 + 56) = *(_OWORD *)&v10->Mbr.PartitionType;
    *(GUID *)(v14 + 72) = v10->Gpt.PartitionId;
    *(_OWORD *)(v14 + 88) = *(_OWORD *)&v10->Gpt.Attributes;
    *(_OWORD *)(v14 + 104) = *(_OWORD *)&v10->Gpt.Name[4];
    *(_OWORD *)(v14 + 120) = *(_OWORD *)&v10->Gpt.Name[12];
    *(_OWORD *)(v14 + 136) = *(_OWORD *)&v10->Gpt.Name[20];
    *(_OWORD *)(v14 + 152) = *(_OWORD *)&v10->Gpt.Name[28];
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v15);
    if ( v4 )
      PmSendDeviceControl(*(PDEVICE_OBJECT *)(*(_QWORD *)(v14 - 120) + 16LL), 0x70407u, 0LL, 0, 0LL, 0, 0);
  }
  return (unsigned int)v5;
}
