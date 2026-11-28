/*
 * XREFs of TxfBuildNameWalkUpFunction @ 0x1C00D2CC0
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfSearchNoRenameList @ 0x1C00D342C (TxfSearchNoRenameList.c)
 *     TxfCreateTxfFcb @ 0x1C00F0BC0 (TxfCreateTxfFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 */

__int64 __fastcall TxfBuildNameWalkUpFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 TxfFcb; // r14
  unsigned int v10; // ebx
  unsigned __int16 v11; // si
  bool v12; // r15
  int v13; // ecx
  __int64 v15; // [rsp+38h] [rbp-40h]
  _QWORD *PoolWithTag; // [rsp+A0h] [rbp+28h]

  TxfFcb = *(_QWORD *)(a2 + 320);
  v15 = a5[5];
  v10 = 0;
  if ( TxfFcb
    && *(_QWORD *)(TxfFcb + 24) != a5[5]
    && ((*(_DWORD *)(TxfFcb + 4) & 4) != 0 || *(_WORD *)(a2 + 188) != *(_WORD *)(a2 + 190)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863926LL, 2627098LL);
    NtfsRaiseStatusInternal(a1, -1072103370, 0, 0, 2627098LL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  if ( !TxfFcb )
  {
    TxfFcb = TxfCreateTxfFcb(
               *(_QWORD *)(a2 + 96),
               *(_QWORD *)(a2 + 312),
               (int)a2 + 8,
               *(_DWORD *)(a2 + 4) & 0x400,
               0,
               0);
    *(_QWORD *)(a2 + 320) = TxfFcb;
  }
  v11 = 0;
  if ( a4 )
    v11 = 2 * *(unsigned __int8 *)(a4 + 64);
  if ( a5[3] != a2 && (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    v11 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v11 + 32LL, 0x62667854u);
  v12 = 1;
  if ( !NtfsAcquireExclusiveFcb(a1, a2, 0LL, 3) )
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 1);
  memset(PoolWithTag, 0, 0x20uLL);
  PoolWithTag[1] = a3;
  PoolWithTag[2] = a2;
  *PoolWithTag = a5[4];
  a5[4] = PoolWithTag;
  if ( v11 )
  {
    memmove((char *)PoolWithTag + 26, (const void *)(a4 + 66), v11);
    *((_WORD *)PoolWithTag + 12) = v11;
  }
  v13 = *(_DWORD *)(a2 + 8);
  if ( v13 != 5 && *(_DWORD *)(*(_QWORD *)(a2 + 312) + 88LL) != v13 && *(_QWORD *)(TxfFcb + 24) != v15 )
  {
    if ( (*(_DWORD *)(TxfFcb + 4) & 4) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863926LL, 2627253LL);
      NtfsRaiseStatusInternal(a1, -1072103370, 0, 0, 2627253LL);
    }
    v12 = (unsigned __int8)TxfSearchNoRenameList(v15) != 0;
  }
  if ( ((unsigned __int8)-((*(_DWORD *)(a2 + 176) & 0x10000000) != 0) & v12) != 0 )
  {
    a5[1] = a3;
    a5[2] = a2;
    v10 = -2147483642;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483654LL, 2627406LL);
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x100000) == 0 )
  {
    a5[6] = NtfsLargeMax;
  }
  return v10;
}
