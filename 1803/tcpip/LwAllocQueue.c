/*
 * XREFs of LwAllocQueue @ 0x1C0124C54
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C0173CDC (IPSecInitializePacketBatchQueue.c)
 *     IPSecInitializePacketQueue @ 0x1C0173E58 (IPSecInitializePacketQueue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LwAllocQueue(_QWORD *a1)
{
  PVOID PoolWithTag; // rax
  unsigned int v3; // ecx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x6957714Cu);
  v3 = -1073741670;
  *a1 = PoolWithTag;
  if ( PoolWithTag )
    return 0;
  return v3;
}
