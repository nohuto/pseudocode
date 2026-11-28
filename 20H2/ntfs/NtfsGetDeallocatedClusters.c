/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x1C010DFA8
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C010B2E0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     LfsQueryLastLsn @ 0x1C011E300 (LfsQueryLastLsn.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C014C3A4 (NtfsAllocateDeallocatedClusters.c)
 */

_QWORD *__fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 *v4; // rsi
  int v8; // eax
  _QWORD *result; // rax
  _QWORD *DeallocatedClusters; // rdi
  int v11; // edx
  __int64 v12; // rax

  v3 = 0LL;
  v4 = (__int64 *)(a2 + 1608);
  if ( *(_QWORD *)(a2 + 1608) != a2 + 1608 )
    v3 = *(_QWORD *)(a2 + 1608);
  if ( !v3
    || FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v3 + 16)) > 0x200
    || (v8 = *(_DWORD *)(v3 + 56), (v8 & 1) != 0)
    || (v8 & 0x30) != 0
    || (result = (_QWORD *)v3, *(_QWORD *)(v3 + 48)) && a3 )
  {
    DeallocatedClusters = (_QWORD *)NtfsAllocateDeallocatedClusters(a1, a2);
    result = (_QWORD *)v3;
    if ( DeallocatedClusters )
    {
      if ( v3 )
      {
        *(_QWORD *)(v3 + 40) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
        v11 = *(_DWORD *)(a1 + 16) | 0x4000000;
        *(_DWORD *)(a1 + 16) = v11;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (v11 & 0x100000) == 0 )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_3a9741d024cc38c05bbcca921fb99137_Traceguids,
            v3,
            *(_QWORD *)(v3 + 40));
        }
      }
      v12 = *v4;
      if ( *(__int64 **)(*v4 + 8) != v4 )
        __fastfail(3u);
      *DeallocatedClusters = v12;
      DeallocatedClusters[1] = v4;
      *(_QWORD *)(v12 + 8) = DeallocatedClusters;
      result = DeallocatedClusters;
      *v4 = (__int64)DeallocatedClusters;
    }
  }
  return result;
}
