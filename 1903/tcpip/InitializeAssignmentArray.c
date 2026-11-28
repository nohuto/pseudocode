/*
 * XREFs of InitializeAssignmentArray @ 0x1C00415DC
 * Callers:
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     InetInitializeSmartPortRange @ 0x1C00C1DD8 (InetInitializeSmartPortRange.c)
 *     SelectPortFromRange @ 0x1C00C66F4 (SelectPortFromRange.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( !*(_WORD *)(a1 + 16) )
  {
    if ( !*(_QWORD *)(a1 + 24) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
      *(_QWORD *)(a1 + 24) = PoolWithTag;
      if ( !PoolWithTag )
        return (char)PoolWithTag;
      memset(PoolWithTag, 0, 0x1800uLL);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  }
  LOBYTE(PoolWithTag) = 1;
  return (char)PoolWithTag;
}
