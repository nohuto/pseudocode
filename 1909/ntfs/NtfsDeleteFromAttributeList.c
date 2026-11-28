/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C01471F0
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C0040880 (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  int v7; // r13d
  __int64 v8; // rsi
  unsigned int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-F8h]
  __int64 v17; // [rsp+38h] [rbp-F0h]
  __int64 v18; // [rsp+40h] [rbp-E8h]
  int v19; // [rsp+50h] [rbp-D8h]
  __int64 v20; // [rsp+58h] [rbp-D0h]
  __int64 v21[16]; // [rsp+60h] [rbp-C8h] BYREF

  v20 = *(_QWORD *)(a3 + 8);
  memset(v21, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212273, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033D31LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212273LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212273LL);
  }
  v19 = *(_DWORD *)(v21[0] + 4);
  v7 = *(_DWORD *)(a1 + 16);
  if ( (v7 & 0x2000000) == 0 )
  {
    v8 = *(_QWORD *)(a3 + 56);
    if ( *(_DWORD *)v8 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212300, v6, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033D4CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212300LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212300LL);
    }
    if ( !*(_BYTE *)(v8 + 6) )
    {
      memset(&v21[12], 0, 0x20uLL);
      WORD1(v21[15]) = LastCompactedSizeSignature;
      if ( *(_BYTE *)(v21[0] + 8) )
        v9 = *(_DWORD *)(v21[0] + 56);
      else
        v9 = *(_DWORD *)(v21[0] + 16);
      if ( *(_WORD *)(v8 + 26) == LastCompactedSizeSignature )
      {
        v10 = *(_DWORD *)(v8 + 28);
        if ( v10 <= v9 )
        {
          v11 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
          if ( v10 > v11 )
            HIDWORD(v21[15]) = v10 - v11;
        }
      }
      v12 = *(_DWORD *)(v8 + 26) - *(_DWORD *)((char *)&v21[15] + 2);
      if ( !v12 )
        v12 = *(unsigned __int16 *)(v8 + 30) - HIWORD(v21[15]);
      if ( v12 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v7 & 0x100000) == 0 )
        {
          LODWORD(v18) = HIDWORD(v21[15]);
          LODWORD(v17) = *(_DWORD *)(v8 + 28);
          LODWORD(v16) = *(unsigned __int16 *)(v8 + 26);
          WPP_SF_qqiDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            *(unsigned __int16 *)(v8 + 26),
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            v16,
            v17,
            v18);
        }
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          a1,
          a2,
          0x1Au,
          (char *)&v21[15] + 2,
          6u,
          0,
          1u,
          0,
          1,
          v21);
      }
    }
  }
  v13 = *(_QWORD *)(a3 + 32);
  v14 = *(unsigned __int16 *)(v13 + 4);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v13 - *(_DWORD *)(a3 + 56),
    (char *)(v13 + v14),
    *(_DWORD *)(a3 + 64) - (v13 + v14),
    1,
    1u,
    0,
    1,
    v21);
  if ( !*(_QWORD *)(v20 + 32) )
    *(_QWORD *)a3 += *(_DWORD *)(v21[0] + 4) - v19;
  *(_QWORD *)(a3 + 64) += -(int)v14;
  NtfsCleanupAttributeContext(v15, v21);
}
