/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C00060E0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     OpenAttributesForRestart @ 0x1C01E4DD0 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C000621C (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     WPP_SF_qqxx @ 0x1C003C004 (WPP_SF_qqxx.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rdi
  unsigned __int64 i; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r14
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_a2673566b4aa3c0e09c68f084b94a1d1_Traceguids,
      *a1,
      a1,
      a2,
      a3);
  }
  ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  v6 = a2;
  for ( i = a3; v6 < (__int64)(a2 + a3); i -= v12 )
  {
    v9 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex(a1, v6);
    v10 = a1[3];
    v11 = *(_QWORD *)(v9 + v10 + 16);
    v12 = *(_QWORD *)(v9 + v10 + 8) - v6 + 1;
    if ( !v11 || *(_QWORD *)(v9 + v10 + 8) - v6 == -1 )
      break;
    if ( v12 > i )
      v12 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 40), v8 - *(_QWORD *)(v9 + v10), v12) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933306LL);
      ExRaiseStatus(-1073741670);
    }
    v6 += v12;
  }
  result = ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_a2673566b4aa3c0e09c68f084b94a1d1_Traceguids, a1);
  }
  return result;
}
