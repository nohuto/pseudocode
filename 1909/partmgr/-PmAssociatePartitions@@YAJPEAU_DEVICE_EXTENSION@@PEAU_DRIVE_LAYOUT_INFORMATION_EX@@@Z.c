/*
 * XREFs of ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00030F0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002F74 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0003250 (-PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003310 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z @ 0x1C000DF08 (-PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000E0E4 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 */

__int64 __fastcall PmAssociatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int inserted; // ebp
  _QWORD *v5; // rsi
  unsigned int v6; // r8d
  _QWORD *v7; // rbx
  KIRQL v8; // cl
  __int64 v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rcx
  struct _PARTITION_EXTENSION *PartitionById; // rax
  KIRQL v18; // [rsp+50h] [rbp+8h]

  inserted = 0;
  v5 = a1 + 110;
  v18 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v7 = (_QWORD *)*v5;
  v8 = v18;
  if ( (_QWORD *)*v5 != v5 )
  {
    do
    {
      *(v7 - 14) = 0LL;
      if ( a2->PartitionStyle == 1 )
      {
        v9 = v7[7] - *(_QWORD *)&PARTITION_PATCH_GUID.Data1;
        if ( !v9 )
          v9 = v7[8] - *(_QWORD *)PARTITION_PATCH_GUID.Data4;
        if ( !v9 )
        {
          *((_DWORD *)v7 - 26) |= 0x40u;
          inserted = 0;
          PartitionById = PmFindPartitionById((struct _DEVICE_EXTENSION *)a1, (unsigned __int16 *)v7 + 48, v6);
          *(v7 - 14) = PartitionById;
          if ( PartitionById )
            inserted = PartitionInsertPatch(PartitionById, v7[11] & 0xFFFFFFFFFFFFFF00uLL, v7[4], v7[5]);
          if ( inserted < 0 )
          {
LABEL_23:
            KeReleaseSpinLock(a1 + 14, v18);
            goto LABEL_16;
          }
        }
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != v5 );
    v10 = (_QWORD *)*v5;
    v8 = v18;
    if ( (_QWORD *)*v5 != v5 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(v10 - 13) & 0x40) == 0 )
        {
          v11 = (_QWORD *)v10[23];
          if ( v11 == v10 + 23 )
          {
            v12 = v10[5];
            v13 = v10[4];
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x50506D50u);
            if ( !PoolWithTag )
            {
              inserted = -1073741670;
              goto LABEL_23;
            }
            PoolWithTag[2] = 0LL;
            PoolWithTag[3] = v13;
            PoolWithTag[4] = v12;
            v15 = (_QWORD *)v11[1];
            if ( (_QWORD *)*v15 != v11 )
              __fastfail(3u);
            *PoolWithTag = v11;
            PoolWithTag[1] = v15;
            *v15 = PoolWithTag;
            v11[1] = PoolWithTag;
            inserted = 0;
          }
        }
        v10 = (_QWORD *)*v10;
        if ( v10 == v5 )
        {
          v8 = v18;
          break;
        }
      }
    }
  }
  KeReleaseSpinLock(a1 + 14, v8);
  PmCommitPending((struct _DEVICE_EXTENSION *)a1, a2);
LABEL_16:
  PmFreePending((struct _DEVICE_EXTENSION *)a1);
  return (unsigned int)inserted;
}
