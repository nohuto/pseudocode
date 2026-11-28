/*
 * XREFs of InitializeNewTable @ 0x1C00186D8
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C001215C (NtfsExtendRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C012E8A0 (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C018A7CC (InitializeRestartState.c)
 * Callees:
 *     NtfsLinkRestartTable @ 0x1C001879C (NtfsLinkRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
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
