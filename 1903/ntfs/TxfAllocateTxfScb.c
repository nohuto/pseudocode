/*
 * XREFs of TxfAllocateTxfScb @ 0x1C014A99C
 * Callers:
 *     TxfCreateTxfScb @ 0x1C014A8B4 (TxfCreateTxfScb.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

_DWORD *__fastcall TxfAllocateTxfScb(__int64 a1, int a2, const void **a3)
{
  char *PoolWithTag; // rax
  _DWORD *v7; // rbx
  struct _KMUTANT *v8; // rax
  __int64 v9; // rax
  _DWORD *result; // rax
  SIZE_T v11; // rdx
  PVOID v12; // rax
  void *v13; // rcx

  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0xE8uLL, 0x63737854u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag + 8, 0, 0xE0uLL);
  *v7 = 15206165;
  v7[1] = a2;
  if ( *(_WORD *)a3 )
  {
    *((_WORD *)v7 + 4) = *(_WORD *)a3;
    v11 = *((unsigned __int16 *)a3 + 1);
    *((_WORD *)v7 + 5) = *((_WORD *)a3 + 1);
    v12 = ExAllocatePoolWithTag(PagedPool, v11, 0x6B667854u);
    *((_QWORD *)v7 + 2) = v12;
    if ( !v12 )
    {
LABEL_11:
      ExFreePoolWithTag(v7, 0);
      return 0LL;
    }
    memmove(v12, a3[1], *(unsigned __int16 *)a3);
  }
  if ( a2 == 128 )
  {
    v8 = (struct _KMUTANT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x6C667854u);
    *((_QWORD *)v7 + 15) = v8;
    if ( v8 )
    {
      KeInitializeMutex(v8, 0);
      goto LABEL_6;
    }
    v13 = (void *)*((_QWORD *)v7 + 2);
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    goto LABEL_11;
  }
LABEL_6:
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 )
  {
    *((_QWORD *)v7 + 9) = v9;
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 80LL) = v7;
  }
  *(_QWORD *)(a1 + 32) = v7;
  result = v7;
  ++v7[7];
  *((_QWORD *)v7 + 8) = a1;
  return result;
}
