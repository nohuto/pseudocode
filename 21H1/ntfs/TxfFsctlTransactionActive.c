/*
 * XREFs of TxfFsctlTransactionActive @ 0x1C0261B6C
 * Callers:
 *     TxfFsctl @ 0x1C017316C (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     TxfReadRmRootFlags @ 0x1C0183AC4 (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // [rsp+20h] [rbp-28h]
  char v14; // [rsp+21h] [rbp-27h]
  bool v15; // [rsp+22h] [rbp-26h]
  int v16; // [rsp+24h] [rbp-24h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]

  v15 = 0;
  v8 = *(_QWORD *)(a2 + 96);
  v17 = v8;
  v14 = 0;
  v13 = 0;
  v16 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693049LL;
      goto LABEL_27;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693058LL;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863943LL, 2693066LL);
    return 3222863943LL;
  }
  memset(a4, 0, a3);
  if ( (dword_1C0096350 & 0x1000000) == 0 && (*(_DWORD *)(v8 + 24) & 0x100000) == 0 )
  {
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v14 = 1;
    if ( *(_BYTE *)(v8 + 778) >= 3u )
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v13 = 1;
        TxfReadRmRootFlags(a1, a2, &v16);
        v15 = (v16 & 0x100000) != 0;
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v11 = 3221226094LL;
        v12 = 2693112LL;
        goto LABEL_15;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v11 = 3221226140LL;
      v12 = 2693100LL;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
  }
LABEL_20:
  if ( v13 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v14 )
    NtfsReleaseVcb(a1, v8);
  *a4 = v15;
  *a5 = 1;
  return 0LL;
}
