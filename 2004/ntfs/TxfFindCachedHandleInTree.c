/*
 * XREFs of TxfFindCachedHandleInTree @ 0x1C0260CF4
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0260EB8 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfFindCachedHandleInTree(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *Buffer,
        BOOLEAN *NewElement)
{
  _RTL_AVL_TABLE *PoolWithTag; // rax
  __int64 v11; // rax
  __int64 v12; // rcx

  if ( !a2[27] )
  {
    PoolWithTag = (_RTL_AVL_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x70uLL, 0x54485854u);
    a2[27] = PoolWithTag;
    RtlInitializeGenericTableAvl(
      PoolWithTag,
      (PRTL_AVL_COMPARE_ROUTINE)TxfCompareCachedHandles,
      (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateCachedHandle,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      a2);
  }
  v11 = *a3;
  Buffer[1] = 0LL;
  *Buffer = v11;
  *((_WORD *)Buffer + 12) = 128;
  *((_WORD *)Buffer + 13) = a5;
  Buffer[4] = a4;
  *(_DWORD *)(a2[27] + 104LL) = 2 * a5 - 10;
  v12 = a2[27];
  if ( *(int *)(v12 + 104) < 0 )
  {
    *(_DWORD *)(v12 + 104) = 0;
    v12 = a2[27];
  }
  return RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)v12, Buffer, 0x28u, NewElement);
}
