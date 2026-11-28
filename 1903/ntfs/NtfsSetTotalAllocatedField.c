/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C0125DE0
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CB4B4 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B7F70 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsChangeAttributeSize @ 0x1C00FDC40 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0126360 (NtfsRestartRemoveAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  const void **v6; // r12
  int v7; // r9d
  LARGE_INTEGER *v8; // r13
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  char *PoolWithTag; // rdi
  __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // r8
  unsigned int v20; // r14d
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // [rsp+70h] [rbp-B8h] BYREF
  char *v26; // [rsp+78h] [rbp-B0h]
  __int64 v27[21]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+148h] [rbp+20h] BYREF

  v26 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v27, 0, 0x58uLL);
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
              (__int64)v27)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212484, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033E04LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212484LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 212484LL);
      }
      v8 = (LARGE_INTEGER *)v27[1];
      v27[12] = v27[1];
      v9 = v27[0];
      v27[13] = v27[0];
      v10 = *(unsigned __int16 *)(v27[0] + 10);
      if ( !(_WORD)v10 )
        v10 = *(unsigned __int16 *)(v27[0] + 32);
      v11 = (a3 != 0 ? 72 : 64) - v10;
      if ( v11 <= 0 )
        break;
      if ( *(_DWORD *)(v27[1] + 28) - *(_DWORD *)(v27[1] + 24) < (unsigned int)v11
        && v27[1] + *(unsigned __int16 *)(v27[1] + 20) == v27[0]
        && *(_DWORD *)(*(unsigned int *)(v27[0] + 4) + v27[0]) == -1 )
      {
        NtfsLookupRealAllocationInternal(a1, a2, 0, *(_QWORD *)(v27[0] + 24), &v25, &v29, 0LL, 0LL);
        v25 = 0LL;
        v29 = *(_QWORD *)(v9 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, v27, &v25, &v29, 1);
      }
      else
      {
        v12 = *(_DWORD *)(v27[0] + 4);
        if ( v11 + v12 < v12 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 212551LL);
          ExRaiseStatus(-1073741437);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168), v11 + v12, v27) )
          break;
      }
      NtfsCleanupAttributeContext(v13, v27);
      memset(v27, 0, 0x58uLL);
    }
    v14 = *(_QWORD *)(a2 + 168);
    if ( v27[6] )
      v15 = *(unsigned int *)(v27[4] + 16);
    else
      v15 = *(unsigned int *)(v14 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
      (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v14 + 96) + 360LL),
      (PVOID *)&v27[2]);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v11 + *(_DWORD *)(v9 + 4)), 0x4146744Eu);
    v26 = PoolWithTag;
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
    if ( v27[6] )
    {
      v18 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
      v19 = *(unsigned int *)(v27[4] + 16);
    }
    else
    {
      v17 = *(_QWORD *)(a2 + 168);
      v18 = *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL);
      v19 = *(unsigned int *)(v17 + 8);
    }
    v20 = v9 - (_DWORD)v8;
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v27[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v9,
              *(_DWORD *)(v9 + 4),
              v19 << v18,
              (unsigned __int16)v9 - (unsigned __int16)v8,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
    NtfsRestartRemoveAttribute(v8, (unsigned int)(v9 - (_DWORD)v8));
    if ( v27[6] )
    {
      v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
      v23 = *(unsigned int *)(v27[4] + 16);
    }
    else
    {
      v21 = *(_QWORD *)(a2 + 168);
      v22 = *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL);
      v23 = *(unsigned int *)(v21 + 8);
    }
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v27[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v23 << v22,
              v20,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
    NtfsRestartInsertAttribute(
      (__int64)v8,
      v20,
      (__int64)PoolWithTag,
      v6,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v24, v27);
  }
}
