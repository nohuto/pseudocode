/*
 * XREFs of PmGrowPartition @ 0x1C000E3D4
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C00231C0 (PmIoctlGrowPartition.c)
 * Callees:
 *     PartitionOffset @ 0x1C0001008 (PartitionOffset.c)
 *     PmWakeupNotificationWorkItem @ 0x1C00012E0 (PmWakeupNotificationWorkItem.c)
 *     PmWritePartitionTable @ 0x1C0005A18 (PmWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0005AA8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmGrowPartition(_QWORD *a1, struct SC_DISK_LAYOUT *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r15
  KIRQL v7; // al
  int v8; // r12d
  __int64 v9; // r14
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  int v12; // edi
  KIRQL v13; // dl
  __int64 v15; // rdi
  __int64 v16; // r9
  _QWORD *v17; // r10
  _QWORD *v18; // r11
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rsi
  __int64 v24; // rcx
  unsigned int v25; // r9d
  __int64 i; // rdx
  __int64 v27; // r8
  __int64 j; // rdx
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r10
  __int64 k; // r8
  char v35; // al
  __int64 v36; // r9
  KIRQL v37; // al
  KIRQL v38; // bl
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = a1 + 15;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v8 = *(_DWORD *)a2;
  v9 = *(_QWORD *)(a3 + 8);
  NewIrql = v7;
  v10 = (_QWORD *)a1[112];
  if ( v10 == a1 + 112 )
  {
LABEL_4:
    v12 = -1073741810;
LABEL_5:
    v13 = NewIrql;
LABEL_6:
    KeReleaseSpinLock(v3, v13);
    return (unsigned int)v12;
  }
  while ( 1 )
  {
    v11 = v10 - 11;
    if ( *((_DWORD *)v10 + 12) == *(_DWORD *)a3 )
      break;
    v10 = (_QWORD *)*v10;
    if ( v10 == a1 + 112 )
      goto LABEL_4;
  }
  v15 = v11[15];
  if ( PartitionOffset((__int64)(v10 - 11), 1) != v15 )
  {
    v12 = -1073741637;
    goto LABEL_5;
  }
  v19 = v11[16];
  v20 = v16 - v19 - v15;
  if ( v9 != 0x7FFFFFFFFFFFFFFFLL && v9 > v20 || v9 < 0 && v19 + v9 <= 0 )
    goto LABEL_12;
  if ( v9 != 0x7FFFFFFFFFFFFFFFLL )
    v20 = v9;
  v21 = v20 + v19;
  v22 = v20 + v19;
  if ( v17 != v18 )
  {
    while ( 1 )
    {
      v23 = v17[4];
      if ( v23 > v15 )
        break;
      v17 = (_QWORD *)*v17;
      if ( v17 == v18 )
      {
        v22 = v20 + v19;
        goto LABEL_26;
      }
    }
    v22 = v23 - v15;
    v24 = v22;
    if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v21 < v22 )
        v22 = v21;
      goto LABEL_26;
    }
    v22 = v21;
    if ( v21 <= v24 )
      goto LABEL_26;
LABEL_12:
    v12 = -1073741811;
    goto LABEL_5;
  }
LABEL_26:
  v25 = *((_DWORD *)a2 + 1);
  for ( i = 0LL; (unsigned int)i < v25; i = (unsigned int)(i + 1) )
  {
    if ( *((_DWORD *)a2 + 36 * i + 18) == *((_DWORD *)v11 + 34) )
      break;
  }
  v27 = (unsigned int)i;
  if ( !v8 )
  {
    for ( j = (unsigned int)i & 0xFFFFFFFC; (unsigned int)j < v25; j = (unsigned int)(j + 1) )
    {
      v29 = *((_BYTE *)a2 + 144 * j + 80);
      if ( v29 == 5 || v29 == 15 )
      {
        v30 = *((_QWORD *)a2 + 18 * j + 7);
        if ( v30 > v15 )
        {
          v31 = v30 - v15;
          if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v22 < v31 )
              v31 = v22;
            v22 = v31;
          }
          else if ( v22 > v31 )
          {
            goto LABEL_12;
          }
        }
      }
    }
  }
  v32 = 18 * v27;
  *((_QWORD *)a2 + v32 + 8) = v22;
  *((_BYTE *)a2 + 8 * v32 + 76) = 1;
  if ( !*(_DWORD *)a2 && (unsigned int)v27 > 3 )
  {
    v33 = v11[15] + v22 - 1;
    for ( k = ((unsigned int)v27 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
    {
      v35 = *((_BYTE *)a2 + 144 * k + 80);
      if ( v35 == 5 || v35 == 15 )
      {
        v36 = *((_QWORD *)a2 + 18 * k + 7);
        if ( v36 + *((_QWORD *)a2 + 18 * k + 8) - 1LL > v33 )
          break;
        *((_BYTE *)a2 + 144 * k + 76) = 1;
        *((_QWORD *)a2 + 18 * k + 8) = v33 - v36 + 1;
      }
    }
  }
  KeReleaseSpinLock(v3, NewIrql);
  v12 = PmWritePartitionTable(a1[2], a2);
  if ( v12 >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    v37 = KeAcquireSpinLockRaiseToDpc(v3);
    *((_DWORD *)v11 + 12) |= 0x10u;
    v38 = v37;
    v11[16] = v22;
    PmWakeupNotificationWorkItem((__int64)a1);
    v13 = v38;
    goto LABEL_6;
  }
  return (unsigned int)v12;
}
