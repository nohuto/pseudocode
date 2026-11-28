/*
 * XREFs of IppInitializeHashTable @ 0x1C016203C
 * Callers:
 *     IppInitializeLockedHashTable @ 0x1C01620C4 (IppInitializeLockedHashTable.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppInitializeHashTable(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  PVOID PoolWithTagPriority; // rax
  _QWORD *v6; // rcx

  v2 = 0LL;
  *(_DWORD *)a1 = 0;
  v3 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x800uLL, 0x63645049u, LowPoolPriority);
  *(_QWORD *)(a1 + 8) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  memset(PoolWithTagPriority, 0, 0x800uLL);
  do
  {
    v6 = (_QWORD *)(v2 + *(_QWORD *)(a1 + 8));
    v2 += 16LL;
    v6[1] = v6;
    *v6 = v6;
    --v3;
  }
  while ( v3 );
  return 0LL;
}
