/*
 * XREFs of ?PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0009D90
 * Callers:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1C0003950 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022244 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     memmove @ 0x1C000B140 (memmove.c)
 */

__int64 __fastcall PmBuildUniqueId(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  unsigned int v2; // esi
  int v5; // ebp
  char *PoolWithTag; // rax
  _WORD *v7; // r14
  _QWORD *v8; // rcx
  KIRQL v9; // al
  void *v10; // rbp

  v2 = 0;
  if ( *((_DWORD *)a2 + 42) == 1 || (*((_DWORD *)a1 + 124) & 0x4000) != 0 )
  {
    v5 = 24;
  }
  else if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) != 0 )
  {
    v5 = *((unsigned __int16 *)a2 + 24);
  }
  else
  {
    v5 = 12;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v5 + 2), 0x46426D50u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    v8 = PoolWithTag + 2;
    if ( *((_DWORD *)a2 + 42) == 1 || (*((_DWORD *)a1 + 124) & 0x4000) != 0 )
    {
      *v8 = *(_QWORD *)"DMIO:ID:";
      *(_OWORD *)(PoolWithTag + 10) = *((_OWORD *)a2 + 4);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) != 0 )
    {
      memmove(v8, *((const void **)a2 + 7), *((unsigned __int16 *)a2 + 24));
    }
    else
    {
      *(_DWORD *)v8 = *((_DWORD *)a2 + 52);
      *(_QWORD *)(PoolWithTag + 6) = *((_QWORD *)a2 + 22);
    }
    *v7 = v5;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v10 = (void *)*((_QWORD *)a2 + 10);
    *((_QWORD *)a2 + 10) = v7;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v9);
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
