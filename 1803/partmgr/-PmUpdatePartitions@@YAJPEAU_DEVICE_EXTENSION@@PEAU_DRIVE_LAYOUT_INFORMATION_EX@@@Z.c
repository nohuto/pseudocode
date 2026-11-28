/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001730
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0001214 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0001AF4 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000992C (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C00214E4 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // ebp
  PARTITION_INFORMATION_EX *v4; // rsi
  DWORD i; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx
  KSPIN_LOCK *v9; // r12
  _QWORD *v10; // r13
  KIRQL v11; // r15
  KSPIN_LOCK v12; // r14
  int v13; // edi
  DWORD PartitionCount; // r11d
  char v15; // r10
  int v16; // r8d
  int v17; // edx
  DWORD PartitionStyle; // r9d
  BYTE PartitionType; // al
  __int64 v20; // rax
  _OWORD *v21; // rdx
  DWORD v22; // edi
  int v23; // r14d
  struct _DEVICE_EXTENSION *v24; // r15
  char *v25; // rsi
  unsigned int v26; // eax
  int v27; // ecx
  __int64 v28; // rax
  __int64 v30; // rcx
  KIRQL v31; // al
  int v32; // r8d
  KIRQL v33; // r12
  _QWORD *v34; // rdx
  struct _PARTITION_EXTENSION *v35; // r15
  __int64 v36; // r8
  _QWORD *v37; // rcx
  _QWORD *v38; // rdx
  _QWORD *v39; // rax
  KIRQL v40; // dl
  __int64 v41; // rdx
  __int64 v42; // rax
  struct _PARTITION_EXTENSION *v44; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0LL;
  v44 = 0LL;
  for ( i = 0; i < a2->PartitionCount; a2->PartitionEntry[v8].PartitionStyle = a2->PartitionStyle )
  {
    v7 = i++;
    v8 = v7;
    a2->PartitionEntry[v8].PartitionNumber = 0;
  }
  v9 = a1 + 15;
  v10 = a1 + 112;
  v11 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v12 = a1[112];
  v13 = 32801;
  if ( (_QWORD *)v12 == v10 )
    goto LABEL_23;
  do
  {
    PartitionCount = a2->PartitionCount;
    v15 = 1;
    v16 = 0;
    v17 = 0;
    if ( !PartitionCount )
      goto LABEL_20;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v4 = &a2->PartitionEntry[v16];
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v20 = *(_QWORD *)&v4->Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v20 )
            v20 = *(_QWORD *)v4->Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( !v20 )
            goto LABEL_9;
        }
      }
      else
      {
        PartitionType = v4->Mbr.PartitionType;
        if ( PartitionType <= 0xFu && _bittest(&v13, PartitionType) )
          goto LABEL_9;
      }
      ++v17;
      if ( !v4->PartitionNumber
        && v4->StartingOffset.QuadPart == *(_QWORD *)(v12 + 32)
        && v4->PartitionLength.QuadPart == *(_QWORD *)(v12 + 40) )
      {
        break;
      }
LABEL_9:
      if ( ++v16 >= PartitionCount )
        goto LABEL_20;
    }
    if ( v4->PartitionStyle != PARTITION_STYLE_GPT || *(_DWORD *)(v12 + 24) != 1 )
      goto LABEL_19;
    v30 = *(_QWORD *)&v4->Gpt.PartitionId.Data1 - *(_QWORD *)(v12 + 72);
    if ( !v30 )
      v30 = *(_QWORD *)v4->Gpt.PartitionId.Data4 - *(_QWORD *)(v12 + 80);
    if ( !v30 )
LABEL_19:
      v15 = 0;
LABEL_20:
    if ( v15 )
    {
      *(_DWORD *)(v12 - 40) |= 4u;
      *(_DWORD *)(v12 + 16) = 0;
    }
    else
    {
      v4->PartitionNumber = *(_DWORD *)(v12 + 48);
      *(_DWORD *)(v12 - 40) &= ~4u;
      *(_DWORD *)(v12 + 16) = v17;
      *(_DWORD *)(v12 - 40) |= PmVerifyPropertyChange(v4, (struct _PARTITION_INFORMATION_EX *)(v12 + 24));
      v13 = 32801;
      *v21 = *(_OWORD *)&v4->PartitionStyle;
      v21[1] = *(_OWORD *)&v4->PartitionLength.LowPart;
      v21[2] = *(_OWORD *)&v4->Mbr.PartitionType;
      v21[3] = v4->Gpt.PartitionId;
      v21[4] = *(_OWORD *)&v4->Gpt.Attributes;
      v21[5] = *(_OWORD *)&v4->Gpt.Name[4];
      v21[6] = *(_OWORD *)&v4->Gpt.Name[12];
      v21[7] = *(_OWORD *)&v4->Gpt.Name[20];
      v21[8] = *(_OWORD *)&v4->Gpt.Name[28];
    }
    v12 = *(_QWORD *)v12;
  }
  while ( (_QWORD *)v12 != v10 );
LABEL_23:
  KeReleaseSpinLock(v9, v11);
  v22 = 0;
  v23 = 0;
  if ( !a2->PartitionCount )
    return (unsigned int)v2;
  v24 = (struct _DEVICE_EXTENSION *)a1;
  do
  {
    v25 = (char *)a2 + 144 * v22;
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        v28 = *((_QWORD *)v25 + 10) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v28 )
          v28 = *((_QWORD *)v25 + 11) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v28 )
          goto LABEL_34;
      }
    }
    else
    {
      v26 = (unsigned __int8)v25[80];
      if ( (unsigned __int8)v26 <= 0xFu )
      {
        v27 = 32801;
        if ( _bittest(&v27, v26) )
          goto LABEL_34;
      }
    }
    ++v23;
    if ( *((_DWORD *)v25 + 18) )
      goto LABEL_34;
    v2 = PmCreatePartition(v24, &v44);
    if ( v2 < 0 )
      goto LABEL_34;
    v31 = KeAcquireSpinLockRaiseToDpc(v9);
    v32 = 1;
    v33 = v31;
    while ( 1 )
    {
      v34 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 == v10 )
        break;
      while ( (*(_DWORD *)(v34 - 5) & 4) != 0 || *((_DWORD *)v34 + 12) != v32 )
      {
        v34 = (_QWORD *)*v34;
        if ( v34 == v10 )
          goto LABEL_47;
      }
      ++v32;
    }
LABEL_47:
    v35 = v44;
    *((_DWORD *)v25 + 18) = v32;
    *((_DWORD *)v35 + 26) = v23;
    *((_OWORD *)v35 + 7) = *((_OWORD *)v25 + 3);
    *((_OWORD *)v35 + 8) = *((_OWORD *)v25 + 4);
    *((_OWORD *)v35 + 9) = *((_OWORD *)v25 + 5);
    *((_OWORD *)v35 + 10) = *((_OWORD *)v25 + 6);
    *((_OWORD *)v35 + 11) = *((_OWORD *)v25 + 7);
    *((_OWORD *)v35 + 12) = *((_OWORD *)v25 + 8);
    *((_OWORD *)v35 + 13) = *((_OWORD *)v25 + 9);
    *((_OWORD *)v35 + 14) = *((_OWORD *)v25 + 10);
    *((_OWORD *)v35 + 15) = *((_OWORD *)v25 + 11);
    PmSetPartitionFlags(v35, a2);
    v36 = *((_QWORD *)v25 + 8);
    if ( !v36 )
    {
      *((_DWORD *)v35 + 12) |= 0x20u;
      v37 = v10;
      goto LABEL_49;
    }
    v37 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
      goto LABEL_49;
    while ( 1 )
    {
      if ( (*(_DWORD *)(v37 - 5) & 4) != 0 )
        goto LABEL_55;
      v41 = v37[4];
      v42 = *((_QWORD *)v25 + 7);
      if ( v41 > v42 )
        break;
      if ( v42 - v41 < v37[5] )
        goto LABEL_59;
LABEL_55:
      v37 = (_QWORD *)*v37;
      if ( v37 == v10 )
        goto LABEL_49;
    }
    if ( v36 <= v41 - v42 )
      goto LABEL_49;
LABEL_59:
    *((_DWORD *)v35 + 12) |= 0x20u;
    v37 = (_QWORD *)*v37;
LABEL_49:
    v38 = (_QWORD *)v37[1];
    v39 = (_QWORD *)((char *)v35 + 88);
    if ( (_QWORD *)*v38 != v37 )
      __fastfail(3u);
    *v39 = v37;
    *((_QWORD *)v35 + 12) = v38;
    *v38 = v39;
    v40 = v33;
    v9 = a1 + 15;
    v37[1] = v39;
    KeReleaseSpinLock(a1 + 15, v40);
    v24 = (struct _DEVICE_EXTENSION *)a1;
LABEL_34:
    ++v22;
  }
  while ( v22 < a2->PartitionCount );
  return (unsigned int)v2;
}
