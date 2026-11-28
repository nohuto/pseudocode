/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C0148C54
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C003F01C (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // r9d
  __int64 v7; // r13
  int v8; // r12d
  BOOL v9; // eax
  int v10; // r9d
  unsigned __int64 v11; // rsi
  int v12; // r9d
  __int16 v13; // dx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-F8h]
  __int64 v21; // [rsp+38h] [rbp-F0h]
  __int64 v22; // [rsp+40h] [rbp-E8h]
  __int64 v23; // [rsp+50h] [rbp-D8h]
  __int64 v24[15]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v25[6]; // [rsp+DAh] [rbp-4Eh] BYREF

  v23 = a3[1];
  memset(v24, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212382, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033D9ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212382LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212382LL);
  }
  v7 = v24[0];
  v8 = *(_DWORD *)(v24[0] + 4);
  if ( (*(_DWORD *)(a1 + 12) & 0x2000000) == 0 )
  {
    v9 = EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails);
    v11 = a3[7];
    if ( v9 )
    {
      if ( v11 >= a3[8] || *(_DWORD *)v11 != 16 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212412, v10, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033DBCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212412LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212412LL);
      }
    }
    else if ( *(_DWORD *)v11 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212428, v10, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033DCCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212428LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212428LL);
    }
    if ( !*(_BYTE *)(v11 + 6) )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1506255162_62140360_FeatureDescriptorDetails)
        && *(_WORD *)(a3[7] + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212456, v12, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28E00033DE8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212456LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212456LL);
      }
      v13 = 0;
      *(_WORD *)&v25[4] = 0;
      *(_DWORD *)v25 = (unsigned __int16)LastCompactedSizeSignature;
      if ( *(_BYTE *)(v7 + 8) )
        v14 = *(_DWORD *)(v7 + 56);
      else
        v14 = *(_DWORD *)(v7 + 16);
      if ( *(_WORD *)(v11 + 26) == LastCompactedSizeSignature )
      {
        v15 = *(_DWORD *)(v11 + 28);
        if ( v15 <= v14 )
        {
          v16 = *(unsigned __int16 *)(a3[4] + 4LL);
          if ( v15 > v16 )
          {
            *(_DWORD *)&v25[2] = v15 - v16;
            v13 = (v15 - v16) >> 16;
          }
        }
      }
      if ( *(_DWORD *)(v11 + 26) != *(_DWORD *)v25 || *(_WORD *)(v11 + 30) != v13 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v22) = *(_DWORD *)&v25[2];
          LODWORD(v21) = *(_DWORD *)(v11 + 28);
          LODWORD(v20) = *(unsigned __int16 *)(v11 + 26);
          WPP_SF_qqiDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            *(unsigned __int16 *)(v11 + 26),
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            v20,
            v21,
            v22);
        }
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x1Au, v25, 6u, 0, 1, 0, 1, v24);
      }
    }
  }
  v17 = a3[4];
  v18 = *(unsigned __int16 *)(v17 + 4);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v17 - *((_DWORD *)a3 + 14),
    (char *)(v17 + v18),
    *((_DWORD *)a3 + 16) - (v17 + v18),
    1,
    1,
    0,
    1,
    v24);
  if ( !*(_QWORD *)(v23 + 32) )
    *a3 += *(_DWORD *)(v24[0] + 4) - v8;
  a3[8] += -(int)v18;
  NtfsCleanupAttributeContext(v19, v24);
}
