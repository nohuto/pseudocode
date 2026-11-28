/*
 * XREFs of EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x1C013A1A4
 * Callers:
 *     EQoSCreateNetPolicy @ 0x1C013A260 (EQoSCreateNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C020BC98 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall EQoSCreateNetBlockWithUninitializedNetPolicies(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // rsi
  unsigned int v9; // eax
  size_t v12; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rbx

  v7 = a4;
  v9 = 144 * a3 + 40;
  if ( a4 )
    v9 = a4 + ((144 * a3 + 41) & 0xFFFFFFFE);
  v12 = v9;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x6E505145u);
  v14 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v12);
  v14[2] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v14[3] = a2;
  *((_DWORD *)v14 + 8) = a3;
  *a5 = v14;
  *a7 = v7;
  *a6 = (char *)v14 + v12 - v7;
  return 0LL;
}
