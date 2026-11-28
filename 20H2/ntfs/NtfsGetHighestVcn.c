/*
 * XREFs of NtfsGetHighestVcn @ 0x1C012DC9C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C015839C (NtfsRestartChangeMapping.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetHighestVcn(__int64 a1, __int64 a2, unsigned __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _BYTE *v6; // rdi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // r8d
  char *v14; // rdx
  __int64 v16; // rdi
  __int64 v17; // rax
  int v18; // esi
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v6 = a4;
  if ( (unsigned __int64)a4 < a3 )
  {
    LODWORD(v10) = 0;
    do
    {
      v11 = (char)*v6;
      if ( !*v6 )
        break;
      v19 = 0LL;
      v12 = v11 & 0xF;
      v13 = (v11 >> 4) & 0xF;
      v14 = v6 + 1;
      v6 += v13 + (unsigned int)v12 + 1;
      if ( (unsigned __int64)v6 > a3 || (unsigned int)v12 > 8 || v13 > 8 || v14[v12 - 1] < 0 )
      {
        v16 = a6;
        if ( a6 )
          v17 = *(_QWORD *)(a6 + 168);
        else
          v17 = 0LL;
        v18 = a5;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 71255, v12, a5, v17, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF500011657LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 71255LL);
        if ( v16 )
          v10 = *(_QWORD *)(v16 + 168);
        NtfsRaiseStatusInternal(a1, -1073741566, v18, v10, 71255LL);
      }
      memmove(&v19, v14, v11 & 0xF);
      a2 += v19;
    }
    while ( (unsigned __int64)v6 < a3 );
  }
  return a2 - 1;
}
