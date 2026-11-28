/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003600
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002F74 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1C0003950 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022244 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitions(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  DWORD PartitionCount; // eax
  DWORD i; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r12
  _QWORD *v9; // r14
  int v10; // r8d
  int v11; // ebp
  _QWORD *v12; // rsi
  DWORD v13; // r10d
  struct _DRIVE_LAYOUT_INFORMATION_EX *v14; // r8
  unsigned int v15; // r9d
  DWORD PartitionStyle; // r11d
  char *v17; // rdx
  struct _PARTITION_INFORMATION_EX *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // edi
  unsigned int v22; // esi
  char *v23; // rbp
  __int64 v24; // rax
  KIRQL v25; // al
  unsigned int v26; // eax
  BYTE PartitionType; // al
  _QWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  struct _PARTITION_EXTENSION *v32; // r15
  _QWORD *v33; // r14
  __int64 v34; // rdx
  __int64 v35; // rax
  KIRQL v36; // al
  _QWORD *v37; // r8
  _QWORD *v38; // rdx
  struct _PARTITION_EXTENSION *v39; // [rsp+60h] [rbp+8h] BYREF

  PartitionCount = a2->PartitionCount;
  v39 = 0LL;
  for ( i = 0; i < PartitionCount; PartitionCount = a2->PartitionCount )
  {
    v6 = i++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
    a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle;
  }
  v8 = (_QWORD *)((char *)a1 + 880);
  v9 = (_QWORD *)*((_QWORD *)a1 + 110);
  v10 = 32801;
  if ( (_QWORD *)*v8 == v8 )
    goto LABEL_24;
  v11 = 32801;
  do
  {
    v12 = v9 - 18;
    if ( (*(_DWORD *)(v9 - 13) & 4) != 0 )
      goto LABEL_22;
    v13 = a2->PartitionCount;
    v14 = 0LL;
    v15 = 0;
    if ( !v13 )
      goto LABEL_34;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v17 = (char *)a2 + 144 * (unsigned int)v14;
      v18 = (struct _PARTITION_INFORMATION_EX *)(v17 + 48);
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v19 = *((_QWORD *)v17 + 10) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v19 )
            v19 = *((_QWORD *)v17 + 11) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v19 )
            goto LABEL_33;
        }
      }
      else
      {
        v26 = (unsigned __int8)v17[80];
        if ( (unsigned __int8)v26 <= 0xFu && _bittest(&v11, v26) )
          goto LABEL_33;
      }
      ++v15;
      if ( !*((_DWORD *)v17 + 18) && *((_QWORD *)v17 + 7) == v12[22] && *((_QWORD *)v17 + 8) == v12[23] )
        break;
LABEL_33:
      v14 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(unsigned int)((_DWORD)v14 + 1);
      if ( (unsigned int)v14 >= v13 )
        goto LABEL_34;
    }
    if ( v18->PartitionStyle != PARTITION_STYLE_GPT || *((_DWORD *)v12 + 42) != 1 )
      goto LABEL_21;
    v20 = *((_QWORD *)v17 + 12) - v12[27];
    if ( !v20 )
      v20 = *(_QWORD *)v18->Gpt.PartitionId.Data4 - v12[28];
    if ( !v20 )
    {
LABEL_21:
      v18->PartitionNumber = *((_DWORD *)v12 + 48);
      PmUpdatePartition(a1, (struct _PARTITION_EXTENSION *)(v9 - 18), v14, v15, v18);
      goto LABEL_22;
    }
LABEL_34:
    v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    *((_DWORD *)v12 + 10) |= 4u;
    *((_DWORD *)v12 + 40) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v25);
LABEL_22:
    v9 = (_QWORD *)*v9;
  }
  while ( v9 != v8 );
  PartitionCount = a2->PartitionCount;
  v10 = 32801;
LABEL_24:
  v21 = 0;
  v22 = 0;
  if ( !PartitionCount )
    return 0LL;
  while ( 2 )
  {
    v23 = (char *)a2 + 144 * v21;
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        v24 = *(_QWORD *)&a2->PartitionEntry[v21].Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v24 )
          v24 = *(_QWORD *)a2->PartitionEntry[v21].Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( !v24 )
          goto LABEL_31;
      }
    }
    else
    {
      PartitionType = a2->PartitionEntry[v21].Mbr.PartitionType;
      if ( PartitionType <= 0xFu && _bittest(&v10, PartitionType) )
        goto LABEL_31;
    }
    ++v22;
    if ( *((_DWORD *)v23 + 18) )
      goto LABEL_31;
    for ( *((_DWORD *)v23 + 18) = 1; ; *((_DWORD *)v23 + 18) = v30 + 1 )
    {
      v29 = (_QWORD *)*v8;
      if ( (_QWORD *)*v8 == v8 )
        break;
      while ( 1 )
      {
        if ( (*(_DWORD *)(v29 - 13) & 4) == 0 )
        {
          v30 = *((_DWORD *)v23 + 18);
          if ( *((_DWORD *)v29 + 12) == v30 )
            break;
        }
        v29 = (_QWORD *)*v29;
        if ( v29 == v8 )
          goto LABEL_47;
      }
    }
LABEL_47:
    if ( (int)PmCreatePartition(a1, a2, v22, (struct _PARTITION_INFORMATION_EX *)(v23 + 48), &v39) < 0 )
    {
      *((_DWORD *)v23 + 18) = 0;
      goto LABEL_31;
    }
    v31 = *((_QWORD *)v23 + 8);
    v32 = v39;
    if ( !v31 )
    {
      *((_DWORD *)v39 + 10) |= 0x40u;
      v33 = v8;
      goto LABEL_54;
    }
    v33 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 == v8 )
      goto LABEL_54;
    while ( 2 )
    {
      if ( (*(_DWORD *)(v33 - 13) & 4) != 0 )
      {
LABEL_53:
        v33 = (_QWORD *)*v33;
        if ( v33 == v8 )
          goto LABEL_54;
        continue;
      }
      break;
    }
    v34 = v33[4];
    v35 = *((_QWORD *)v23 + 7);
    if ( v34 <= v35 )
    {
      if ( v35 - v34 < v33[5] )
        goto LABEL_59;
      goto LABEL_53;
    }
    if ( v31 <= v34 - v35 )
      goto LABEL_54;
LABEL_59:
    *((_DWORD *)v39 + 10) |= 0x40u;
    v33 = (_QWORD *)*v33;
LABEL_54:
    v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v37 = (_QWORD *)v33[1];
    v38 = (_QWORD *)((char *)v32 + 144);
    if ( (_QWORD *)*v37 != v33 )
      __fastfail(3u);
    *v38 = v33;
    *((_QWORD *)v32 + 19) = v37;
    *v37 = v38;
    v33[1] = v38;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v36);
LABEL_31:
    if ( ++v21 < a2->PartitionCount )
    {
      v10 = 32801;
      continue;
    }
    return 0LL;
  }
}
