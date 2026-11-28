/*
 * XREFs of PmGrowPartition @ 0x1C000E558
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C0024D3C (PmIoctlGrowPartition.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmWakeupNotificationWorkItem @ 0x1C000305C (PmWakeupNotificationWorkItem.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00060B8 (PmInvalidatePartitionTableCache.c)
 *     PartitionOffset @ 0x1C0007D7C (PartitionOffset.c)
 *     PmWritePartitionTable @ 0x1C001E174 (PmWritePartitionTable.c)
 */

__int64 __fastcall PmGrowPartition(struct _DEVICE_EXTENSION *a1, int *a2, int *a3)
{
  KSPIN_LOCK *v3; // r13
  KIRQL v7; // al
  int v8; // r12d
  __int64 v9; // rbp
  struct _DEVICE_EXTENSION *v10; // rax
  int v11; // ecx
  char *v12; // rsi
  int v13; // ebx
  __int64 v15; // r14
  __int64 v16; // r9
  _QWORD *v17; // r10
  _QWORD *v18; // r11
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rdi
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

  v3 = (KSPIN_LOCK *)((char *)a1 + 112);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v8 = *a2;
  v9 = *((_QWORD *)a3 + 1);
  NewIrql = v7;
  v10 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 110);
  if ( v10 == (struct _DEVICE_EXTENSION *)((char *)a1 + 880) )
  {
LABEL_5:
    v13 = -1073741810;
LABEL_6:
    KeReleaseSpinLock(v3, NewIrql);
    return (unsigned int)v13;
  }
  v11 = *a3;
  while ( 1 )
  {
    v12 = (char *)v10 - 144;
    if ( *((_DWORD *)v10 + 12) == v11 )
      break;
    v10 = *(struct _DEVICE_EXTENSION **)v10;
    if ( v10 == (struct _DEVICE_EXTENSION *)((char *)a1 + 880) )
      goto LABEL_5;
  }
  v15 = *((_QWORD *)v12 + 22);
  if ( PartitionOffset((__int64)v10 - 144, 1) != v15 )
  {
    v13 = -1073741637;
    goto LABEL_6;
  }
  v19 = *((_QWORD *)v12 + 23);
  v20 = v16 - v19 - v15;
  if ( v9 != 0x7FFFFFFFFFFFFFFFLL && v9 > v20 || v9 < 0 && v19 + v9 <= 0 )
    goto LABEL_12;
  if ( v9 != 0x7FFFFFFFFFFFFFFFLL )
    v20 = v9;
  v21 = v20 + v19;
  v22 = v20 + v19;
  if ( v17 == v18 )
    goto LABEL_26;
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
  if ( v21 > v24 )
  {
LABEL_12:
    v13 = -1073741811;
    goto LABEL_6;
  }
LABEL_26:
  v25 = a2[1];
  for ( i = 0LL; (unsigned int)i < v25; i = (unsigned int)(i + 1) )
  {
    if ( a2[36 * i + 18] == *((_DWORD *)v12 + 48) )
      break;
  }
  v27 = (unsigned int)i;
  if ( !v8 )
  {
    for ( j = (unsigned int)i & 0xFFFFFFFC; (unsigned int)j < v25; j = (unsigned int)(j + 1) )
    {
      v29 = a2[36 * j + 20];
      if ( v29 == 5 || v29 == 15 )
      {
        v30 = *(_QWORD *)&a2[36 * j + 14];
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
  *(_QWORD *)&a2[2 * v32 + 16] = v22;
  LOBYTE(a2[2 * v32 + 19]) = 1;
  if ( !*a2 && (unsigned int)v27 > 3 )
  {
    v33 = *((_QWORD *)v12 + 22) + v22 - 1;
    for ( k = ((unsigned int)v27 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
    {
      v35 = a2[36 * k + 20];
      if ( v35 == 5 || v35 == 15 )
      {
        v36 = *(_QWORD *)&a2[36 * k + 14];
        if ( *(_QWORD *)&a2[36 * k + 16] + v36 - 1 > v33 )
          break;
        LOBYTE(a2[36 * k + 19]) = 1;
        *(_QWORD *)&a2[36 * k + 16] = v33 - v36 + 1;
      }
    }
  }
  KeReleaseSpinLock(v3, NewIrql);
  v13 = PmWritePartitionTable(*((_QWORD *)a1 + 1), a2);
  if ( v13 >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    v37 = KeAcquireSpinLockRaiseToDpc(v3);
    *((_DWORD *)v12 + 10) |= 0x10u;
    v38 = v37;
    *((_QWORD *)v12 + 23) = v22;
    PmWakeupNotificationWorkItem((__int64)a1);
    KeReleaseSpinLock(v3, v38);
    return (unsigned int)PmGetDriveLayoutEx(a1, 0LL);
  }
  return (unsigned int)v13;
}
