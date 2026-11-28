/*
 * XREFs of InitializeAssignmentArray @ 0x1C0088020
 * Callers:
 *     InetAcquirePort @ 0x1C006FC78 (InetAcquirePort.c)
 *     InetInitializeSmartPortRange @ 0x1C00F2DC0 (InetInitializeSmartPortRange.c)
 *     SelectPortFromRange @ 0x1C00F3F58 (SelectPortFromRange.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( !*(_WORD *)(a1 + 16) )
  {
    if ( !*(_QWORD *)(a1 + 24) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2000uLL, 0x61506E49u);
      *(_QWORD *)(a1 + 24) = PoolWithTag;
      if ( !PoolWithTag )
        return (char)PoolWithTag;
      memset(PoolWithTag, 0, 0x2000uLL);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  }
  LOBYTE(PoolWithTag) = 1;
  return (char)PoolWithTag;
}
