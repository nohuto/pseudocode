/*
 * XREFs of TxfSortedArrayAddItem @ 0x1C00D32C0
 * Callers:
 *     TxfTransAddTxfScbToPendingList @ 0x1C00D34A4 (TxfTransAddTxfScbToPendingList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C014CF9C (TxfAddTxfFcbToNoRenameList.c)
 *     TxfCreateGenericCCORCTable @ 0x1C01845EC (TxfCreateGenericCCORCTable.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C00D35C0 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfSortedArrayAddItem(char **a1, unsigned __int16 a2, const void *a3, int a4, char a5, __int64 a6)
{
  int v6; // ebp
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // esi
  char *PoolWithTag; // r14
  char *v14; // rax
  int v15; // ebx
  SIZE_T v16; // rdx
  PVOID v17; // rdx
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a4;
  v6 = a4;
  if ( a4 == -1 )
  {
    TxfSortedArrayFindInsertIndex((_DWORD)a1, a2, (_DWORD)a3, (unsigned int)&v20, (__int64)&v19, a6);
    v6 = v20;
  }
  v10 = *((_DWORD *)a1 + 2);
  v11 = *((_DWORD *)a1 + 3);
  if ( v10 >= v11 )
  {
    v15 = 8;
    if ( v11 >= 8 )
      v15 = 2 * v11;
    v12 = a2;
    v16 = v15 * (unsigned int)a2;
    if ( a5 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v16, 0x61737854u);
    }
    else
    {
      v14 = (char *)ExAllocatePoolWithTag(PagedPool, v16, 0x61737854u);
      PoolWithTag = v14;
      if ( !v14 )
        return (char)v14;
    }
    v17 = *a1;
    *((_DWORD *)a1 + 3) = v15;
    memmove(PoolWithTag, v17, v6 * (unsigned int)a2);
    memmove(&PoolWithTag[a2 * (v6 + 1)], &(*a1)[v6 * a2], (unsigned int)a2 * (*((_DWORD *)a1 + 2) - v6));
    if ( *a1 )
      ExFreePoolWithTag(*a1, 0);
    *a1 = PoolWithTag;
  }
  else
  {
    v12 = a2;
    memmove(&(*a1)[a2 * (v6 + 1)], &(*a1)[v6 * a2], a2 * (v10 - v6));
    PoolWithTag = *a1;
  }
  memmove(&PoolWithTag[v6 * v12], a3, a2);
  ++*((_DWORD *)a1 + 2);
  LOBYTE(v14) = 1;
  return (char)v14;
}
