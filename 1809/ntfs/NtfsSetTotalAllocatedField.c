/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C0105FFC
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B5924 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0105450 (NtfsRestartRemoveAttribute.c)
 *     NtfsChangeAttributeSize @ 0x1C0115F1C (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  const void **v6; // r12
  int v7; // r9d
  LARGE_INTEGER *v8; // r13
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  char *PoolWithTag; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // [rsp+70h] [rbp-B8h] BYREF
  char *v23; // [rsp+78h] [rbp-B0h]
  __int64 v24[21]; // [rsp+80h] [rbp-A8h] BYREF
  char *v26; // [rsp+148h] [rbp+20h] BYREF

  v23 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v24, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v24)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212641, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033EA1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212641LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 212641LL);
      }
      v8 = (LARGE_INTEGER *)v24[1];
      v24[12] = v24[1];
      v9 = v24[0];
      v24[13] = v24[0];
      v10 = *(unsigned __int16 *)(v24[0] + 10);
      if ( !(_WORD)v10 )
        v10 = *(unsigned __int16 *)(v24[0] + 32);
      v11 = (a3 != 0 ? 72 : 64) - v10;
      if ( v11 <= 0 )
        break;
      if ( *(_DWORD *)(v24[1] + 28) - *(_DWORD *)(v24[1] + 24) < (unsigned int)v11
        && v24[1] + *(unsigned __int16 *)(v24[1] + 20) == v24[0]
        && *(_DWORD *)(*(unsigned int *)(v24[0] + 4) + v24[0]) == -1 )
      {
        NtfsLookupRealAllocationInternal(a1, a2, 0, *(_QWORD *)(v24[0] + 24), &v22, &v26, 0LL, 0LL);
        v22 = 0LL;
        v26 = (char *)(*(_QWORD *)(v9 + 24) + 1LL);
        NtfsAddAttributeAllocation(a1, a2, v24, &v22, &v26, 1);
      }
      else
      {
        if ( (unsigned int)(v11 + *(_DWORD *)(v24[0] + 4)) < *(_DWORD *)(v24[0] + 4) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 212708LL);
          ExRaiseStatus(-1073741437);
        }
        if ( (unsigned __int8)NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168)) )
          break;
      }
      NtfsCleanupAttributeContext(v12, v24);
      memset(v24, 0, 0x58uLL);
    }
    v13 = *(_QWORD *)(a2 + 168);
    if ( v24[6] )
      v14 = *(unsigned int *)(v24[4] + 16);
    else
      v14 = *(unsigned int *)(v13 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
      v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v13 + 96) + 352LL),
      &v24[2]);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v11 + *(_DWORD *)(v9 + 4)), 0x4146744Eu);
    v23 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v9;
    *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v9 + 16);
    *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(v9 + 32);
    *((_OWORD *)PoolWithTag + 3) = *(_OWORD *)(v9 + 48);
    if ( *(_WORD *)(v9 + 10) )
    {
      *((_WORD *)PoolWithTag + 5) += v11;
      v6 = (const void **)(a2 + 248);
      memmove(
        &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 5)],
        *(const void **)(a2 + 256),
        *(unsigned __int16 *)(a2 + 248));
    }
    *((_WORD *)PoolWithTag + 16) += v11;
    *((_DWORD *)PoolWithTag + 1) += v11;
    memmove(
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 32)),
      *(_DWORD *)(v9 + 4) - (unsigned int)*(unsigned __int16 *)(v9 + 32));
    if ( a3 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    v16 = *(_QWORD *)(a2 + 168);
    if ( v24[6] )
      v17 = *(unsigned int *)(v24[4] + 16);
    else
      v17 = *(unsigned int *)(v16 + 8);
    v18 = v9 - (_DWORD)v8;
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v24[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v9,
              *(_DWORD *)(v9 + 4),
              v17 << *(_BYTE *)(*(_QWORD *)(v16 + 96) + 484LL),
              (unsigned __int16)v9 - (unsigned __int16)v8,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartRemoveAttribute((__int64)v8, v9 - (_DWORD)v8);
    v19 = *(_QWORD *)(a2 + 168);
    if ( v24[6] )
      v20 = *(unsigned int *)(v24[4] + 16);
    else
      v20 = *(unsigned int *)(v19 + 8);
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v24[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v20 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 484LL),
              v18,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
    NtfsRestartInsertAttribute(
      (__int64)v8,
      v18,
      (__int64)PoolWithTag,
      v6,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v21, v24);
  }
}
