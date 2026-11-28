/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003640
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FDC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0003A30 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00080E0 (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C001E44C (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // ebp
  PARTITION_INFORMATION_EX *v4; // rsi
  KSPIN_LOCK *v5; // r12
  DWORD i; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx
  KSPIN_LOCK *v9; // r15
  _QWORD *v10; // r13
  KSPIN_LOCK v11; // r14
  KIRQL v12; // di
  DWORD PartitionCount; // r11d
  char v14; // r10
  unsigned int v15; // r8d
  int v16; // edx
  DWORD PartitionStyle; // r9d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // edi
  _OWORD *v22; // rdx
  unsigned int v23; // edi
  int v24; // r14d
  char *v25; // rsi
  unsigned int v26; // eax
  int v27; // ecx
  __int64 v28; // rax
  unsigned int PartitionType; // eax
  int v31; // ecx
  KIRQL v32; // al
  int v33; // r8d
  KIRQL v34; // r12
  _QWORD *v35; // rdx
  struct _PARTITION_EXTENSION *v36; // r15
  __int64 v37; // r8
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  _QWORD *v41; // rdx
  _QWORD *v42; // rax
  KIRQL v43; // dl
  KIRQL v45; // [rsp+68h] [rbp+10h]
  struct _PARTITION_EXTENSION *v46; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0LL;
  v46 = 0LL;
  v5 = a1;
  for ( i = 0; i < a2->PartitionCount; a2->PartitionEntry[v8].PartitionStyle = a2->PartitionStyle )
  {
    v7 = i++;
    v8 = v7;
    a2->PartitionEntry[v8].PartitionNumber = 0;
  }
  v9 = a1 + 15;
  v10 = a1 + 111;
  v45 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v11 = v5[111];
  v12 = v45;
  if ( (KSPIN_LOCK *)v11 == v5 + 111 )
    goto LABEL_24;
  do
  {
    PartitionCount = a2->PartitionCount;
    v14 = 1;
    v15 = 0;
    v16 = 0;
    if ( !PartitionCount )
      goto LABEL_20;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v18 = v15;
      v4 = &a2->PartitionEntry[v18];
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v19 = *(_QWORD *)&a2->PartitionEntry[v18].Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v19 )
            v19 = *(_QWORD *)a2->PartitionEntry[v18].Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( !v19 )
            goto LABEL_36;
        }
      }
      else
      {
        PartitionType = a2->PartitionEntry[v18].Mbr.PartitionType;
        if ( (unsigned __int8)PartitionType <= 0xFu )
        {
          v31 = 32801;
          if ( _bittest(&v31, PartitionType) )
            goto LABEL_36;
        }
      }
      ++v16;
      if ( !v4->PartitionNumber
        && v4->StartingOffset.QuadPart == *(_QWORD *)(v11 + 32)
        && v4->PartitionLength.QuadPart == *(_QWORD *)(v11 + 40) )
      {
        break;
      }
LABEL_36:
      if ( ++v15 >= PartitionCount )
        goto LABEL_20;
    }
    if ( v4->PartitionStyle != PARTITION_STYLE_GPT || *(_DWORD *)(v11 + 24) != 1 )
      goto LABEL_19;
    v20 = *(_QWORD *)&v4->Gpt.PartitionId.Data1 - *(_QWORD *)(v11 + 72);
    if ( !v20 )
      v20 = *(_QWORD *)v4->Gpt.PartitionId.Data4 - *(_QWORD *)(v11 + 80);
    if ( !v20 )
LABEL_19:
      v14 = 0;
LABEL_20:
    if ( v14 )
    {
      *(_DWORD *)(v11 - 40) |= 4u;
      *(_DWORD *)(v11 + 16) = 0;
    }
    else
    {
      v4->PartitionNumber = *(_DWORD *)(v11 + 48);
      *(_DWORD *)(v11 - 40) &= ~4u;
      v21 = *(_DWORD *)(v11 - 40);
      *(_DWORD *)(v11 + 16) = v16;
      *(_DWORD *)(v11 - 40) = v21 | PmVerifyPropertyChange(v4, (struct _PARTITION_INFORMATION_EX *)(v11 + 24));
      *v22 = *(_OWORD *)&v4->PartitionStyle;
      v22[1] = *(_OWORD *)&v4->PartitionLength.LowPart;
      v22[2] = *(_OWORD *)&v4->Mbr.PartitionType;
      v22[3] = v4->Gpt.PartitionId;
      v22[4] = *(_OWORD *)&v4->Gpt.Attributes;
      v22[5] = *(_OWORD *)&v4->Gpt.Name[4];
      v22[6] = *(_OWORD *)&v4->Gpt.Name[12];
      v22[7] = *(_OWORD *)&v4->Gpt.Name[20];
      v22[8] = *(_OWORD *)&v4->Gpt.Name[28];
    }
    v11 = *(_QWORD *)v11;
  }
  while ( (_QWORD *)v11 != v10 );
  v12 = v45;
LABEL_24:
  KeReleaseSpinLock(v9, v12);
  v23 = 0;
  v24 = 0;
  if ( !a2->PartitionCount )
    return (unsigned int)v2;
  while ( 2 )
  {
    v25 = (char *)a2 + 144 * v23;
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
    ++v24;
    if ( *((_DWORD *)v25 + 18) )
      goto LABEL_34;
    v2 = PmCreatePartition((struct _DEVICE_EXTENSION *)v5, &v46);
    if ( v2 < 0 )
      goto LABEL_34;
    v32 = KeAcquireSpinLockRaiseToDpc(v9);
    v33 = 1;
    v34 = v32;
    while ( 1 )
    {
      v35 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 == v10 )
        break;
      while ( (*(_DWORD *)(v35 - 5) & 4) != 0 || *((_DWORD *)v35 + 12) != v33 )
      {
        v35 = (_QWORD *)*v35;
        if ( v35 == v10 )
          goto LABEL_47;
      }
      ++v33;
    }
LABEL_47:
    v36 = v46;
    *((_DWORD *)v25 + 18) = v33;
    *((_DWORD *)v36 + 26) = v24;
    *((_OWORD *)v36 + 7) = *((_OWORD *)v25 + 3);
    *((_OWORD *)v36 + 8) = *((_OWORD *)v25 + 4);
    *((_OWORD *)v36 + 9) = *((_OWORD *)v25 + 5);
    *((_OWORD *)v36 + 10) = *((_OWORD *)v25 + 6);
    *((_OWORD *)v36 + 11) = *((_OWORD *)v25 + 7);
    *((_OWORD *)v36 + 12) = *((_OWORD *)v25 + 8);
    *((_OWORD *)v36 + 13) = *((_OWORD *)v25 + 9);
    *((_OWORD *)v36 + 14) = *((_OWORD *)v25 + 10);
    *((_OWORD *)v36 + 15) = *((_OWORD *)v25 + 11);
    PmSetPartitionFlags(v36, a2);
    v37 = *((_QWORD *)v25 + 8);
    if ( !v37 )
    {
      *((_DWORD *)v36 + 12) |= 0x20u;
      v38 = v10;
      goto LABEL_53;
    }
    v38 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
      goto LABEL_53;
    while ( 2 )
    {
      if ( (*(_DWORD *)(v38 - 5) & 4) != 0 )
      {
LABEL_52:
        v38 = (_QWORD *)*v38;
        if ( v38 == v10 )
          goto LABEL_53;
        continue;
      }
      break;
    }
    v39 = v38[4];
    v40 = *((_QWORD *)v25 + 7);
    if ( v39 <= v40 )
    {
      if ( v40 - v39 < v38[5] )
        goto LABEL_58;
      goto LABEL_52;
    }
    if ( v37 <= v39 - v40 )
      goto LABEL_53;
LABEL_58:
    *((_DWORD *)v36 + 12) |= 0x20u;
    v38 = (_QWORD *)*v38;
LABEL_53:
    v41 = (_QWORD *)v38[1];
    v42 = (_QWORD *)((char *)v36 + 88);
    if ( (_QWORD *)*v41 != v38 )
      __fastfail(3u);
    *v42 = v38;
    *((_QWORD *)v36 + 12) = v41;
    *v41 = v42;
    v43 = v34;
    v5 = a1;
    v38[1] = v42;
    v9 = a1 + 15;
    KeReleaseSpinLock(a1 + 15, v43);
LABEL_34:
    if ( ++v23 < a2->PartitionCount )
      continue;
    return (unsigned int)v2;
  }
}
