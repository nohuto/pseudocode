/*
 * XREFs of InitializeAssignmentArray @ 0x1C00D576C
 * Callers:
 *     InetInitializeSmartPortRange @ 0x1C00CE56C (InetInitializeSmartPortRange.c)
 *     SelectPortFromRange @ 0x1C00D54D0 (SelectPortFromRange.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( *(_WORD *)(a1 + 16) )
    goto LABEL_6;
  if ( *(_QWORD *)(a1 + 24) )
  {
LABEL_5:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
LABEL_6:
    LOBYTE(PoolWithTag) = 1;
    return (char)PoolWithTag;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(a1 + 24) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1800uLL);
    goto LABEL_5;
  }
  return (char)PoolWithTag;
}
