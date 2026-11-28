/*
 * XREFs of InitializeNewTable @ 0x1C000C298
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C00280AC (NtfsExtendRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C0115690 (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C017E0A0 (InitializeRestartState.c)
 * Callees:
 *     NtfsLinkRestartTable @ 0x1C000C35C (NtfsLinkRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 */

__int64 __fastcall InitializeNewTable(unsigned int a1, unsigned int a2, unsigned __int16 a3, __int64 a4)
{
  __int16 v4; // si
  unsigned __int64 v6; // r10
  __int16 v8; // bp
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v11; // rdi
  __int64 v13; // r8

  v4 = a2;
  v6 = a2 * (unsigned __int64)a1;
  v8 = a1;
  if ( v6 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v13 = 1448554LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v13);
LABEL_9:
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v6 + 24 < (unsigned int)v6 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v13 = 1448558LL;
    goto LABEL_8;
  }
  v9 = v6 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v6 + 24), 0x4C46744Eu);
  *(_QWORD *)(a4 + 208) = PoolWithTag;
  v11 = PoolWithTag;
  memset(PoolWithTag, 0, v9);
  *v11 = v8;
  v11[1] = v4;
  *((_DWORD *)v11 + 3) = -1;
  v11[3] = a3;
  return NtfsLinkRestartTable(a3, v11);
}
