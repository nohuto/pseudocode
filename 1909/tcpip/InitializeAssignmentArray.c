/*
 * XREFs of InitializeAssignmentArray @ 0x1C00666EC
 * Callers:
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 *     InetInitializeSmartPortRange @ 0x1C00C3D18 (InetInitializeSmartPortRange.c)
 *     SelectPortFromRange @ 0x1C00C8DA4 (SelectPortFromRange.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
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
