/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C00B0404
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00B03C8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsRestartInsertAttribute @ 0x1C00ED51C (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C00EFED4 (NtfsChangeAttributeSize.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // r12
  int v7; // r9d
  __int64 v8; // r13
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // r14d
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  _OWORD *PoolWithTag; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // [rsp+70h] [rbp-B8h] BYREF
  _OWORD *v24; // [rsp+78h] [rbp-B0h]
  _QWORD v25[21]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+148h] [rbp+20h] BYREF

  v24 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v25, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (PCUNICODE_STRING)(a2 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (unsigned int)v25)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211498, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033A2ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211498LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211498LL);
      }
      v8 = v25[1];
      v25[12] = v25[1];
      v9 = v25[0];
      v25[13] = v25[0];
      v10 = *(unsigned __int16 *)(v25[0] + 10LL);
      if ( !(_WORD)v10 )
        v10 = *(unsigned __int16 *)(v25[0] + 32LL);
      v11 = (a3 != 0 ? 72 : 64) - v10;
      if ( v11 <= 0 )
        break;
      if ( *(_DWORD *)(v25[1] + 28LL) - *(_DWORD *)(v25[1] + 24LL) < (unsigned int)v11
        && v25[1] + *(unsigned __int16 *)(v25[1] + 20LL) == v25[0]
        && *(_DWORD *)(*(unsigned int *)(v25[0] + 4LL) + v25[0]) == -1 )
      {
        NtfsLookupRealAllocation(a1, a2, *(_QWORD *)(v25[0] + 24LL), &v23, &v27, 0LL, 0LL);
        v23 = 0LL;
        v27 = *(_QWORD *)(v9 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, (__int64)v25, (__int64)&v27, 1);
      }
      else
      {
        v12 = *(_DWORD *)(v25[0] + 4LL);
        if ( v11 + v12 < v12 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 211565LL);
          ExRaiseStatus(-1073741437);
        }
        if ( (unsigned __int8)NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168), v11 + v12, v25) )
          break;
      }
      NtfsCleanupAttributeContext(v13, v25);
      memset(v25, 0, 0x58uLL);
    }
    v14 = *(_QWORD *)(a2 + 168);
    if ( v25[6] )
      v15 = *(unsigned int *)(v25[4] + 16LL);
    else
      v15 = *(unsigned int *)(v14 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 88) + 48LL),
      v15 << *(_BYTE *)(*(_QWORD *)(v14 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v14 + 88) + 352LL),
      &v25[2]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v11 + *(_DWORD *)(v9 + 4)), 0x4146744Eu);
    v24 = PoolWithTag;
    *PoolWithTag = *(_OWORD *)v9;
    PoolWithTag[1] = *(_OWORD *)(v9 + 16);
    PoolWithTag[2] = *(_OWORD *)(v9 + 32);
    PoolWithTag[3] = *(_OWORD *)(v9 + 48);
    if ( *(_WORD *)(v9 + 10) )
    {
      *((_WORD *)PoolWithTag + 5) += v11;
      v6 = a2 + 248;
      memmove(
        (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5),
        *(const void **)(a2 + 256),
        *(unsigned __int16 *)(a2 + 248));
    }
    *((_WORD *)PoolWithTag + 16) += v11;
    *((_DWORD *)PoolWithTag + 1) += v11;
    memmove(
      (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 16),
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 32)),
      *(_DWORD *)(v9 + 4) - (unsigned int)*(unsigned __int16 *)(v9 + 32));
    if ( a3 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    v17 = *(_QWORD *)(a2 + 168);
    if ( v25[6] )
      v18 = *(unsigned int *)(v25[4] + 16LL);
    else
      v18 = *(unsigned int *)(v17 + 8);
    v19 = v9 - v8;
    *(_QWORD *)(v8 + 8) = NtfsWriteLog(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                            v25[2],
                            6,
                            0LL,
                            0,
                            5,
                            v9,
                            *(_DWORD *)(v9 + 4),
                            v18 << *(_BYTE *)(*(_QWORD *)(v17 + 88) + 484LL),
                            (unsigned __int16)v9 - (unsigned __int16)v8,
                            0,
                            *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartRemoveAttribute(v8, v9 - v8);
    v20 = *(_QWORD *)(a2 + 168);
    if ( v25[6] )
      v21 = *(unsigned int *)(v25[4] + 16LL);
    else
      v21 = *(unsigned int *)(v20 + 8);
    *(_QWORD *)(v8 + 8) = NtfsWriteLog(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                            v25[2],
                            5,
                            (__int64)PoolWithTag,
                            *((_DWORD *)PoolWithTag + 1),
                            6,
                            0LL,
                            0,
                            v21 << *(_BYTE *)(*(_QWORD *)(v20 + 88) + 484LL),
                            v19,
                            0,
                            *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartInsertAttribute(
      v8,
      v19,
      PoolWithTag,
      v6,
      (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 16),
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v22, v25);
  }
}
