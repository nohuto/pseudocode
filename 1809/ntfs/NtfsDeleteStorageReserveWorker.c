/*
 * XREFs of NtfsDeleteStorageReserveWorker @ 0x1C021DC10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeleteStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ecx
  int v9; // eax
  char v11; // [rsp+20h] [rbp-18h]

  v4 = 0;
  v11 = 0;
  v5 = *(_QWORD *)(a2 + 96);
  v6 = *(unsigned int *)(v5 + 10120);
  if ( (int)v6 >= 0 )
  {
    v8 = *(unsigned __int8 *)(a2 + 37);
    v9 = *(unsigned __int16 *)(v5 + 10124);
    if ( !_bittest(&v9, v8) )
      goto LABEL_11;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v5 + 72) + 168LL), 0LL, 0);
    v11 = 1;
    v6 = *(unsigned int *)(v5 + 10120);
    if ( (int)v6 >= 0 )
    {
      v6 = 3221226672LL;
      *(_DWORD *)(v5 + 10120) = -1073740624;
    }
    if ( NtfsStatusDebugFlags )
    {
      v7 = 4523697LL;
      goto LABEL_9;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v7 = 4523677LL;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  }
  v4 = *(_DWORD *)(v5 + 10120);
LABEL_11:
  if ( v11 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 72) + 168LL), 0);
  return v4;
}
