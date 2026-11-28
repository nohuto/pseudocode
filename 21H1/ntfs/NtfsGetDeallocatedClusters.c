/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x1C013D33C
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C013A674 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C0042C78 (WPP_SF_qq.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C00D2920 (NtfsAllocateDeallocatedClusters.c)
 *     LfsQueryLastLsn @ 0x1C0107CF0 (LfsQueryLastLsn.c)
 */

char *__fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  int v8; // eax
  char *result; // rax
  char *DeallocatedClusters; // rdi
  int v11; // edx
  __int64 v12; // rax

  v3 = 0LL;
  v4 = a2 + 1608;
  if ( *(_QWORD *)(a2 + 1608) != a2 + 1608 )
    v3 = *(_QWORD *)(a2 + 1608);
  if ( !v3
    || FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v3 + 16)) > 0x200
    || (v8 = *(_DWORD *)(v3 + 56), (v8 & 1) != 0)
    || (v8 & 0x30) != 0
    || (result = (char *)v3, *(_QWORD *)(v3 + 48)) && a3 )
  {
    DeallocatedClusters = NtfsAllocateDeallocatedClusters(a1, a2);
    result = (char *)v3;
    if ( DeallocatedClusters )
    {
      if ( v3 )
      {
        *(_QWORD *)(v3 + 40) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
        v11 = *(_DWORD *)(a1 + 12) | 0x4000000;
        *(_DWORD *)(a1 + 12) = v11;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (v11 & 0x100000) == 0 )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_66d98d91eb6c341a0267db18321a5912_Traceguids,
            v3,
            *(_QWORD *)(v3 + 40));
        }
      }
      v12 = *(_QWORD *)v4;
      if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
        __fastfail(3u);
      *(_QWORD *)DeallocatedClusters = v12;
      *((_QWORD *)DeallocatedClusters + 1) = v4;
      *(_QWORD *)(v12 + 8) = DeallocatedClusters;
      result = DeallocatedClusters;
      *(_QWORD *)v4 = DeallocatedClusters;
    }
  }
  return result;
}
