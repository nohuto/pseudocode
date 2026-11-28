/*
 * XREFs of ?PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z @ 0x1C000DF08
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00030F0 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionInsertPatch(struct _PARTITION_EXTENSION *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  _QWORD *v6; // rcx
  _QWORD *i; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rcx

  v4 = 0;
  v6 = (_QWORD *)((char *)a1 + 328);
  for ( i = (_QWORD *)*v6; i != v6 && i[2] <= a2; i = (_QWORD *)*i )
    ;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x50506D50u);
  if ( PoolWithTag )
  {
    PoolWithTag[2] = a2;
    PoolWithTag[3] = a3;
    PoolWithTag[4] = a4;
    v11 = (_QWORD *)i[1];
    if ( (_QWORD *)*v11 != i )
      __fastfail(3u);
    *PoolWithTag = i;
    PoolWithTag[1] = v11;
    *v11 = PoolWithTag;
    i[1] = PoolWithTag;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
