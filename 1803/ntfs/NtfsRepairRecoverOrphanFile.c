/*
 * XREFs of NtfsRepairRecoverOrphanFile @ 0x1C0049898
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsFindHighestIndexEntry @ 0x1C014EE84 (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeIndexContext @ 0x1C01D80B4 (NtfsInitializeIndexContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EE1E8 (NtfsRepairCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsRepairRecoverOrphanFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // eax
  unsigned int v9; // ebx
  unsigned int v10; // ecx
  _WORD *v11; // r8
  unsigned int i; // edx
  __int64 v13; // rcx
  int v15; // [rsp+30h] [rbp-2B8h]
  char v16; // [rsp+50h] [rbp-298h]
  __int16 v17; // [rsp+50h] [rbp-298h]
  unsigned int v18; // [rsp+58h] [rbp-290h]
  _QWORD *PoolWithTag; // [rsp+70h] [rbp-278h]
  __int64 v21; // [rsp+80h] [rbp-268h]
  _BYTE v22[96]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v23[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v25; // [rsp+284h] [rbp-64h]
  _DWORD v26[2]; // [rsp+298h] [rbp-50h] BYREF

  v7 = a3;
  v21 = a2;
  v9 = 0;
  v16 = 0;
  if ( !*a4 )
    goto LABEL_15;
  while ( *a4 != -1 )
  {
    v10 = *a4 + 1;
    *a4 = v10;
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 2LL, a2, 0LL, 0LL);
      v10 = *a4;
      a2 = v21;
    }
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v25 = 6226034;
    }
    else
    {
      Src = 6881382;
      v25 = 6619244;
    }
    v26[0] = 6488110;
    v26[1] = 7012456;
    v11 = v26;
    for ( i = 4; ; ++i )
    {
      v18 = i;
      if ( i >= 0xC )
        break;
      *--v11 = HexTable[v10 & 0xF];
      v10 >>= 4;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x62uLL, 0x4846744Eu);
    memset(PoolWithTag, 0, 0x62uLL);
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *((_WORD *)PoolWithTag + 32) = 16;
    memmove((char *)PoolWithTag + 66, &Src, 0x20uLL);
    NtfsInitializeIndexContext(v23);
    LOBYTE(v17) = 1;
    FindFirstIndexEntry(a1, a3, (int)PoolWithTag, (__int64)v23);
    if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 0, (__int64)v23, 0, 0LL) )
    {
      *(_OWORD *)(PoolWithTag + 1) = *(_OWORD *)(v21 + 112);
      *(_OWORD *)(PoolWithTag + 3) = *(_OWORD *)(v21 + 128);
      *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)(v21 + 144);
      PoolWithTag[7] = *(_QWORD *)(v21 + 160);
      memset(v22, 0, 0x58uLL);
      HIBYTE(v17) = 1;
      LOWORD(v15) = 0;
      NtfsCreateAttributeWithValue(
        a1,
        v21,
        48LL,
        0LL,
        PoolWithTag,
        2 * *((unsigned __int8 *)PoolWithTag + 64) + 66,
        v15,
        *(_QWORD *)(a3 + 168) + 8LL,
        1,
        v22,
        v17,
        v18);
      NtfsCleanupAttributeContext(v13, v22);
      NtfsAddIndexEntry(a1, a3, (int)PoolWithTag, v21 + 8, (__int64)v23, 0LL);
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a6, a5);
      ++*(_WORD *)(v21 + 172);
      ++*(_WORD *)(v21 + 174);
      goto LABEL_18;
    }
    NtfsCleanupIndexContext(a1, v23);
    v16 = 0;
    v7 = a3;
LABEL_15:
    NtfsFindHighestIndexEntry(a1, v7);
    a2 = v21;
  }
  *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
  v9 = -1073739762;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221227534LL, 3026411LL);
LABEL_18:
  if ( v16 )
    NtfsCleanupIndexContext(a1, v23);
  return v9;
}
