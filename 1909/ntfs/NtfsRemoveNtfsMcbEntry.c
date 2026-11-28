/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C0002AF4
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0018C8C (NtfsRestoreScbSnapshots.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     OpenAttributeForRestart @ 0x1C011A0A4 (OpenAttributeForRestart.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C0215A0C (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C0002F54 (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqi @ 0x1C0040914 (WPP_SF_qqqi.c)
 *     WPP_SF_q @ 0x1C0041738 (WPP_SF_q.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  unsigned __int64 i; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_a2673566b4aa3c0e09c68f084b94a1d1_Traceguids,
      *a1,
      a1,
      a2,
      a3);
  }
  ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  v8 = a2;
  for ( i = a3; v8 < (__int64)(a2 + a3); i -= v13 )
  {
    v11 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex(a1, v8);
    v12 = a1[3];
    v6 = *(_QWORD *)(v11 + v12 + 16);
    v7 = *(_QWORD *)(v11 + v12);
    v13 = *(_QWORD *)(v11 + v12 + 8) - v8 + 1;
    if ( !v6 || *(_QWORD *)(v11 + v12 + 8) - v8 == -1 )
      break;
    if ( v13 > i )
      v13 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v6 + 40), v10 - v7, v13) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933306LL);
      ExRaiseStatus(-1073741670);
    }
    v8 += v13;
  }
  result = ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v6, v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_a2673566b4aa3c0e09c68f084b94a1d1_Traceguids, a1);
  }
  return result;
}
