/*
 * XREFs of NtfsQueryGlobalCorruptionStateWorker @ 0x1C01C8A70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall NtfsQueryGlobalCorruptionStateWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // ecx
  _DWORD *v13; // r14

  v6 = 0;
  v7 = *(_DWORD *)(a2 + 4);
  if ( (v7 & 0x8000821) == 1 && ((*(_BYTE *)a3 & 4) != 0 || (v7 & 0x8000823) == 1 && (v7 & 0x12000004) == 0x10000000) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 6448), 1u);
    v6 = 1;
    if ( (*(_BYTE *)a3 & 4) != 0 )
    {
      v8 = *(_DWORD *)(a2 + 6556);
      if ( (v8 & 0xE) != 0 && (*(_DWORD *)(a2 + 6552) & 0x1000) != 0 )
      {
        v8 |= 1u;
        if ( (v8 & 7) != 0 )
          v8 |= 0x10u;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 6560);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
      {
        v8 &= 0xFFFFFFFC;
        if ( (v8 & 7) == 0 )
          v8 &= ~0x10u;
      }
    }
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 24LL) |= v8;
    v9 = *(_QWORD *)(a3 + 8);
    v10 = *(_DWORD *)(v9 + 24);
    if ( (v10 & 7) != 0 )
      *(_DWORD *)(v9 + 24) = v10 | 0x10;
    if ( (*(_DWORD *)(a2 + 6552) & 2) != 0 )
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 28LL) |= 1u;
    v11 = (*(unsigned __int16 *)(a2 + 7496) + 15) & 0xFFFFFFFC;
    v12 = v11 + *(_DWORD *)(a3 + 24);
    *(_DWORD *)(a3 + 24) = v12;
    if ( *(int *)(a3 + 28) >= 0 )
    {
      if ( *(_DWORD *)(a3 + 16) >= v12 )
      {
        v13 = (_DWORD *)(*(_QWORD *)(a3 + 8) + *(unsigned int *)(a3 + 20));
        memset(v13, 0, v11);
        *v13 = v8;
        if ( (*(_DWORD *)(a2 + 6552) & 2) != 0 )
          v13[1] |= 1u;
        *((_WORD *)v13 + 4) = v11;
        memmove((char *)v13 + 10, *(const void **)(a2 + 7504), *(unsigned __int16 *)(a2 + 7496));
        *(_DWORD *)(a3 + 20) += v11;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1219096LL);
        *(_DWORD *)(a3 + 28) = -2147483643;
        v6 = 1;
      }
    }
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6448));
  return NtfsPurgeFileRecordCache(a1);
}
