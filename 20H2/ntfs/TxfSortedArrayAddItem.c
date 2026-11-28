/*
 * XREFs of TxfSortedArrayAddItem @ 0x1C019DC44
 * Callers:
 *     TxfAddTxfFcbToNoRenameList @ 0x1C0176EE4 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C017D498 (TxfTransAddTxfScbToPendingList.c)
 *     TxfCreateGenericCCORCTable @ 0x1C01AA434 (TxfCreateGenericCCORCTable.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C019DDB8 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfSortedArrayAddItem(char **a1, unsigned __int16 a2, const void *a3, int a4, char a5, __int64 a6)
{
  size_t v6; // r15
  int v7; // ebp
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // esi
  char *PoolWithTag; // r14
  char *v14; // rax
  int v15; // ebx
  SIZE_T v16; // rdx
  PVOID v17; // rdx
  char v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a4;
  v6 = a2;
  v7 = a4;
  if ( a4 == -1 )
  {
    v19 = 0;
    TxfSortedArrayFindInsertIndex((_DWORD)a1, a2, (_DWORD)a3, (unsigned int)&v20, (__int64)&v19, a6);
    v7 = v20;
  }
  v10 = *((_DWORD *)a1 + 2);
  v11 = *((_DWORD *)a1 + 3);
  if ( v10 >= v11 )
  {
    v15 = 8;
    if ( v11 >= 8 )
      v15 = 2 * v11;
    v16 = (unsigned int)(v15 * v6);
    v12 = v6;
    if ( a5 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, 0x61737854u);
    }
    else
    {
      v14 = (char *)ExAllocatePoolWithTag(PoolType, v16, 0x61737854u);
      PoolWithTag = v14;
      if ( !v14 )
        return (char)v14;
    }
    v17 = *a1;
    *((_DWORD *)a1 + 3) = v15;
    memmove(PoolWithTag, v17, (unsigned int)(v7 * v6));
    memmove(
      &PoolWithTag[(unsigned int)(v6 * (v7 + 1))],
      &(*a1)[(unsigned int)(v7 * v6)],
      (unsigned int)(v6 * (*((_DWORD *)a1 + 2) - v7)));
    if ( *a1 )
      ExFreePoolWithTag(*a1, 0);
    *a1 = PoolWithTag;
  }
  else
  {
    v12 = v6;
    memmove(&(*a1)[(unsigned int)(v6 * (v7 + 1))], &(*a1)[(unsigned int)(v7 * v6)], (unsigned int)v6 * (v10 - v7));
    PoolWithTag = *a1;
  }
  memmove(&PoolWithTag[v7 * v12], a3, v6);
  ++*((_DWORD *)a1 + 2);
  LOBYTE(v14) = 1;
  return (char)v14;
}
