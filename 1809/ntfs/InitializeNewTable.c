/*
 * XREFs of InitializeNewTable @ 0x1C001345C
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C0013784 (NtfsExtendRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00E9A3C (NtfsInitializeRestartTable.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 * Callees:
 *     NtfsLinkRestartTable @ 0x1C0013560 (NtfsLinkRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void *__fastcall InitializeNewTable(unsigned int a1, unsigned int a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int64 v5; // r10
  __int16 v7; // r14
  __int64 v9; // r8
  unsigned int v10; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v12; // rdi
  void *result; // rax

  v5 = a2 * (unsigned __int64)a1;
  v7 = a1;
  if ( v5 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v9 = 1448691LL;
    goto LABEL_8;
  }
  if ( (int)v5 + 24 < (unsigned int)v5 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v9 = 1448695LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v9);
LABEL_9:
    ExRaiseStatus(-1073741437);
  }
  v10 = v5 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v5 + 24), 0x4C46744Eu);
  *(_QWORD *)(a4 + 208) = PoolWithTag;
  v12 = PoolWithTag;
  result = memset(PoolWithTag, 0, v10);
  *v12 = v7;
  v12[1] = a2;
  *((_DWORD *)v12 + 3) = -1;
  v12[3] = a3;
  if ( a2 )
    return (void *)NtfsLinkRestartTable(a3, v12);
  return result;
}
