/*
 * XREFs of NtfsRepairStorageReserveWorker @ 0x1C021E7D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRepairStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  char v10; // [rsp+20h] [rbp-28h]

  v4 = 0;
  v10 = 0;
  v5 = *(_QWORD *)(a2 + 96);
  v6 = *(unsigned int *)(v5 + 10120);
  if ( (int)v6 >= 0 )
  {
    v8 = *(unsigned __int16 *)(v5 + 10124);
    if ( !_bittest(&v8, *(unsigned __int8 *)(a2 + 37)) )
      goto LABEL_12;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v5 + 72) + 168LL), 0LL, 0);
    v10 = 1;
    v6 = *(unsigned int *)(v5 + 10120);
    if ( (int)v6 >= 0 )
    {
      *(_QWORD *)(v5 + 8LL * *(unsigned __int8 *)(a2 + 37) + 10136) += *(_QWORD *)(a2 + 40);
      v6 = *(unsigned int *)(v5 + 10120);
    }
    if ( NtfsStatusDebugFlags && (_DWORD)v6 )
    {
      v7 = 4524197LL;
      goto LABEL_10;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v7 = 4524174LL;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  }
  v4 = *(_DWORD *)(v5 + 10120);
LABEL_12:
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 72) + 168LL), 0);
  return v4;
}
