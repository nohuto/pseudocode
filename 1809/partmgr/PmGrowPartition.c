/*
 * XREFs of PmGrowPartition @ 0x1C000F71C
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C0024190 (PmIoctlGrowPartition.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00030C4 (PmWakeupNotificationWorkItem.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     PartitionOffset @ 0x1C00078A4 (PartitionOffset.c)
 */

__int64 __fastcall PmGrowPartition(_QWORD *a1, __int64 a2, int *a3, __int64 a4)
{
  __int64 v5; // rbp
  unsigned int v6; // edx
  int v9; // r8d
  int v10; // edi
  __int64 v12; // r14
  __int64 v13; // rdi
  _QWORD *v14; // rdx
  bool i; // zf
  __int64 v16; // r15
  __int64 v17; // rax
  _QWORD *v18; // r9
  _QWORD *v19; // r10
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rsi
  __int64 j; // rbp
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 k; // r14
  char v35; // al
  __int64 v36; // r8
  KIRQL v37; // al
  KIRQL v38; // bl
  KIRQL v39; // dl
  __int64 v40; // [rsp+20h] [rbp-38h]
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v5 = 0LL;
  v6 = *(_DWORD *)(a2 + 4);
  if ( v6 )
  {
    v9 = *a3;
    while ( *(_DWORD *)(a2 + 144 * v5 + 72) != v9 )
    {
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v6 )
        return (unsigned int)-1073741810;
    }
    v40 = *((_QWORD *)a3 + 1);
    v12 = (unsigned int)v5;
    if ( *(_DWORD *)a2 != 1 || (v13 = *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32), a4 < v13) )
      v13 = a4;
    NewIrql = KeAcquireSpinLockRaiseToDpc(a1 + 15);
    v14 = (_QWORD *)a1[111];
    for ( i = v14 == a1 + 111; ; i = v14 == a1 + 111 )
    {
      if ( i )
      {
        v10 = -1073741810;
        goto LABEL_59;
      }
      v16 = (__int64)(v14 - 11);
      if ( (*(_DWORD *)(v14 - 5) & 4) == 0 && *(_DWORD *)(v16 + 136) == *a3 )
        break;
      v14 = (_QWORD *)*v14;
    }
    v17 = PartitionOffset(v16, 1);
    if ( v17 != v20 )
    {
      v10 = -1073741637;
      goto LABEL_59;
    }
    v21 = *(_QWORD *)(v16 + 128);
    v22 = v13 - v21 - v20;
    if ( v40 != 0x7FFFFFFFFFFFFFFFLL && *((_QWORD *)a3 + 1) > v22 )
      goto LABEL_19;
    v23 = *((_QWORD *)a3 + 1);
    if ( v23 < 0 && v21 + v23 <= 0 )
      goto LABEL_19;
    if ( v40 != 0x7FFFFFFFFFFFFFFFLL )
      v22 = *((_QWORD *)a3 + 1);
    v24 = v22 + v21;
    v25 = v22 + v21;
    if ( v18 != v19 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(v18 - 5) & 4) == 0 )
        {
          v26 = v18[4];
          if ( v26 > v20 )
            break;
        }
        v18 = (_QWORD *)*v18;
        if ( v18 == v19 )
        {
          v25 = v22 + v21;
          goto LABEL_29;
        }
      }
      v25 = v26 - v20;
      v31 = v25;
      if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v24 < v25 )
          v25 = v22 + v21;
        goto LABEL_29;
      }
      v25 = v22 + v21;
      if ( v24 <= v31 )
        goto LABEL_29;
LABEL_19:
      v10 = -1073741811;
LABEL_59:
      v39 = NewIrql;
LABEL_57:
      KeReleaseSpinLock(a1 + 15, v39);
      return (unsigned int)v10;
    }
LABEL_29:
    if ( !*(_DWORD *)a2 )
    {
      for ( j = (unsigned int)v5 & 0xFFFFFFFC; (unsigned int)j < *(_DWORD *)(a2 + 4); j = (unsigned int)(j + 1) )
      {
        v28 = *(_BYTE *)(a2 + 144 * j + 80);
        if ( v28 == 5 || v28 == 15 )
        {
          v29 = *(_QWORD *)(a2 + 144 * j + 56);
          if ( v29 > v20 )
          {
            v30 = v29 - v20;
            if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v25 < v30 )
                v30 = v25;
              v25 = v30;
            }
            else if ( v25 > v30 )
            {
              goto LABEL_19;
            }
          }
        }
      }
    }
    v32 = 18 * v12;
    *(_QWORD *)(a2 + 8 * v32 + 64) = v25;
    *(_BYTE *)(a2 + 8 * v32 + 76) = 1;
    if ( !*(_DWORD *)a2 && (unsigned int)v12 > 3 )
    {
      v33 = *(_QWORD *)(v16 + 120) + v25 - 1;
      for ( k = ((unsigned int)v12 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
      {
        v35 = *(_BYTE *)(a2 + 144 * k + 80);
        if ( v35 == 5 || v35 == 15 )
        {
          v36 = *(_QWORD *)(a2 + 144 * k + 56);
          if ( *(_QWORD *)(a2 + 144 * k + 64) + v36 - 1 > v33 )
            break;
          *(_BYTE *)(a2 + 144 * k + 76) = 1;
          *(_QWORD *)(a2 + 144 * k + 64) = v33 - v36 + 1;
        }
      }
    }
    KeReleaseSpinLock(a1 + 15, NewIrql);
    v10 = PmWritePartitionTable(a1[2], (struct SC_DISK_LAYOUT *)a2);
    if ( v10 >= 0 )
    {
      PmInvalidatePartitionTableCache((__int64)a1);
      v37 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
      *(_DWORD *)(v16 + 48) |= 0x10u;
      v38 = v37;
      *(_QWORD *)(v16 + 128) = v25;
      PmWakeupNotificationWorkItem((__int64)a1);
      v39 = v38;
      goto LABEL_57;
    }
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return (unsigned int)v10;
}
