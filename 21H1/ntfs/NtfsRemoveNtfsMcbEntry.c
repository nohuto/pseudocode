/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C001E0F0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0007664 (NtfsRestoreScbSnapshots.c)
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     OpenAttributeForRestart @ 0x1C017889C (OpenAttributeForRestart.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C023FC70 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMcbLookupArrayIndex @ 0x1C001E248 (NtfsMcbLookupArrayIndex.c)
 *     WPP_SF_qqqi @ 0x1C0043584 (WPP_SF_qqqi.c)
 *     WPP_SF_q @ 0x1C0044474 (WPP_SF_q.c)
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
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_2339b0db513a327210b1e54cf70a675e_Traceguids,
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933353LL);
      ExRaiseStatus(-1073741670);
    }
    v6 += v12;
  }
  result = ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_2339b0db513a327210b1e54cf70a675e_Traceguids, a1);
  }
  return result;
}
