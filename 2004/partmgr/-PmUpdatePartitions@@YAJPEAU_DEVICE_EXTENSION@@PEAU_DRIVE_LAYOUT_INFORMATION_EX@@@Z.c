/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001C30
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00017B4 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1C0001A84 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0001F20 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C001FC70 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitions(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  DWORD PartitionCount; // eax
  DWORD i; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r12
  _QWORD *v9; // r14
  int v10; // ebp
  _QWORD *v11; // rsi
  DWORD v12; // r10d
  struct _DRIVE_LAYOUT_INFORMATION_EX *v13; // r8
  int v14; // r9d
  DWORD PartitionStyle; // r11d
  char *v16; // rdx
  struct _PARTITION_INFORMATION_EX *v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  unsigned int v21; // esi
  char *v22; // rbp
  __int64 v24; // rdx
  KIRQL v25; // al
  _QWORD *v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  struct _PARTITION_EXTENSION *v29; // r15
  _QWORD *v30; // r14
  __int64 v31; // rcx
  __int64 v32; // rax
  KIRQL v33; // al
  _QWORD *v34; // r8
  _QWORD *v35; // rdx
  struct _PARTITION_EXTENSION *v36; // [rsp+60h] [rbp+8h] BYREF

  PartitionCount = a2->PartitionCount;
  v36 = 0LL;
  for ( i = 0; i < PartitionCount; PartitionCount = a2->PartitionCount )
  {
    v6 = i++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
    a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle;
  }
  v8 = (_QWORD *)((char *)a1 + 896);
  v9 = (_QWORD *)*((_QWORD *)a1 + 112);
  if ( (_QWORD *)*v8 == v8 )
    goto LABEL_24;
  v10 = 32801;
  do
  {
    v11 = v9 - 18;
    if ( (*(_DWORD *)(v9 - 13) & 4) != 0 )
      goto LABEL_22;
    v12 = a2->PartitionCount;
    v13 = 0LL;
    v14 = 0;
    if ( !v12 )
      goto LABEL_33;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v16 = (char *)a2 + 144 * (unsigned int)v13;
      v17 = (struct _PARTITION_INFORMATION_EX *)(v16 + 48);
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v19 = *((_QWORD *)v16 + 10) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v19 )
            v19 = *((_QWORD *)v16 + 11) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v19 )
            goto LABEL_11;
        }
      }
      else
      {
        v18 = (unsigned __int8)v16[80];
        if ( (unsigned __int8)v18 <= 0xFu && _bittest(&v10, v18) )
          goto LABEL_11;
      }
      ++v14;
      if ( !*((_DWORD *)v16 + 18) && *((_QWORD *)v16 + 7) == v11[22] && *((_QWORD *)v16 + 8) == v11[23] )
        break;
LABEL_11:
      v13 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(unsigned int)((_DWORD)v13 + 1);
      if ( (unsigned int)v13 >= v12 )
        goto LABEL_33;
    }
    if ( v17->PartitionStyle != PARTITION_STYLE_GPT || *((_DWORD *)v11 + 42) != 1 )
      goto LABEL_21;
    v24 = *((_QWORD *)v16 + 12) - v11[27];
    if ( !v24 )
      v24 = *(_QWORD *)v17->Gpt.PartitionId.Data4 - v11[28];
    if ( v24 )
    {
LABEL_33:
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      *((_DWORD *)v11 + 10) |= 4u;
      *((_DWORD *)v11 + 40) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v25);
    }
    else
    {
LABEL_21:
      v17->PartitionNumber = *((_DWORD *)v11 + 48);
      PmUpdatePartition((KSPIN_LOCK *)a1, (struct _PARTITION_EXTENSION *)(v9 - 18), v13, v14, v17);
    }
LABEL_22:
    v9 = (_QWORD *)*v9;
  }
  while ( v9 != v8 );
  PartitionCount = a2->PartitionCount;
LABEL_24:
  v20 = 0;
  v21 = 0;
  if ( !PartitionCount )
    return 0LL;
  while ( 2 )
  {
    v22 = (char *)a2 + 144 * v20;
    if ( PmIsEntryUnused(a2, v20, 1u) )
      goto LABEL_27;
    ++v21;
    if ( *((_DWORD *)v22 + 18) )
      goto LABEL_27;
    for ( *((_DWORD *)v22 + 18) = 1; ; *((_DWORD *)v22 + 18) = v27 + 1 )
    {
      v26 = (_QWORD *)*v8;
      if ( (_QWORD *)*v8 == v8 )
        break;
      while ( 1 )
      {
        if ( (*(_DWORD *)(v26 - 13) & 4) == 0 )
        {
          v27 = *((_DWORD *)v22 + 18);
          if ( *((_DWORD *)v26 + 12) == v27 )
            break;
        }
        v26 = (_QWORD *)*v26;
        if ( v26 == v8 )
          goto LABEL_39;
      }
    }
LABEL_39:
    if ( (int)PmCreatePartition(a1, a2, v21, (struct _PARTITION_INFORMATION_EX *)(v22 + 48), &v36) < 0 )
    {
      *((_DWORD *)v22 + 18) = 0;
      goto LABEL_27;
    }
    v28 = *((_QWORD *)v22 + 8);
    v29 = v36;
    if ( !v28 )
    {
      *((_DWORD *)v36 + 10) |= 0x40u;
      v30 = v8;
      goto LABEL_46;
    }
    v30 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 == v8 )
      goto LABEL_46;
    while ( 2 )
    {
      if ( (*(_DWORD *)(v30 - 13) & 4) != 0 )
      {
LABEL_45:
        v30 = (_QWORD *)*v30;
        if ( v30 == v8 )
          goto LABEL_46;
        continue;
      }
      break;
    }
    v31 = v30[4];
    v32 = *((_QWORD *)v22 + 7);
    if ( v31 <= v32 )
    {
      if ( v32 - v31 < v30[5] )
        goto LABEL_51;
      goto LABEL_45;
    }
    if ( v28 <= v31 - v32 )
      goto LABEL_46;
LABEL_51:
    *((_DWORD *)v36 + 10) |= 0x40u;
    v30 = (_QWORD *)*v30;
LABEL_46:
    v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v34 = (_QWORD *)v30[1];
    v35 = (_QWORD *)((char *)v29 + 144);
    if ( (_QWORD *)*v34 != v30 )
      __fastfail(3u);
    *v35 = v30;
    *((_QWORD *)v29 + 19) = v34;
    *v34 = v35;
    v30[1] = v35;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v33);
LABEL_27:
    if ( ++v20 < a2->PartitionCount )
      continue;
    return 0LL;
  }
}
