/*
 * XREFs of NtfsGrowNameBuffer @ 0x1C02325C4
 * Callers:
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 */

void __fastcall NtfsGrowNameBuffer(const void **a1, unsigned __int16 a2)
{
  PVOID PoolWithTag; // rsi
  void *v5; // rcx

  if ( a2 > *((_WORD *)a1 + 1) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, 0x3066744Eu);
    if ( *(_WORD *)a1 )
      memmove(PoolWithTag, a1[1], *(unsigned __int16 *)a1);
    v5 = (void *)a1[1];
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    a1[1] = PoolWithTag;
    *((_WORD *)a1 + 1) = a2;
  }
}
