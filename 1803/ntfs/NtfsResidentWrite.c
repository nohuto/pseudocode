/*
 * XREFs of NtfsResidentWrite @ 0x1C0021ACC
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014D84 (NtfsMapUserBufferNoRaise.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C003FE44 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003FEC0 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // rsi
  char v12; // r12
  PVOID v13; // rax
  __int64 v14; // rcx
  const void *v15; // r14
  int v16; // r9d
  unsigned int v17; // r15d
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  int v24; // [rsp+28h] [rbp-190h]
  int v25; // [rsp+30h] [rbp-188h]
  int v26; // [rsp+38h] [rbp-180h]
  int v27; // [rsp+40h] [rbp-178h]
  char v28; // [rsp+51h] [rbp-167h]
  unsigned int v30; // [rsp+68h] [rbp-150h]
  __int64 v32; // [rsp+90h] [rbp-128h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-108h] BYREF
  _QWORD v35[12]; // [rsp+C0h] [rbp-F8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+120h] [rbp-98h] BYREF
  __int64 v37; // [rsp+130h] [rbp-88h] BYREF
  int v38; // [rsp+138h] [rbp-80h]
  __int64 v39; // [rsp+150h] [rbp-68h]
  __int64 v40; // [rsp+158h] [rbp-60h]

  PoolWithTag = 0LL;
  v28 = 0;
  v12 = 0;
  if ( (*a6 & 0x20) != 0 )
    v13 = NtfsMapUserBufferNoRaise(a2, 32);
  else
    v13 = NtfsMapUserBuffer(a2, 16);
  v15 = v13;
  if ( v13 )
  {
    if ( (*a6 & 0x20) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      memmove(PoolWithTag, v15, a5);
      v15 = PoolWithTag;
    }
  }
  else
  {
    v37 = 0LL;
    v38 = 64;
    v39 = 0LL;
    v40 = 0x2000LL;
    v15 = (const void *)NtfsReservedMapBuffer(
                          *(_QWORD *)(a1 + 64) + 5128LL,
                          *(_QWORD *)(a2 + 8),
                          &v37,
                          0LL,
                          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL));
    v28 = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
    memset(v35, 0, 0x58uLL);
    v12 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v35)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495738, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002614FALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495738LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495738LL);
    }
    v32 = v35[0];
    v30 = *(_DWORD *)(v35[1] + 44LL);
    if ( (*a6 & 0x20) == 0 && a7 )
    {
      LOBYTE(v27) = 0;
      LOBYTE(v26) = 0;
      LOBYTE(v25) = 0;
      LOBYTE(v24) = a5 + a4 > *(_DWORD *)(v35[0] + 16LL);
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        *(_QWORD *)(a3 + 168),
        a4,
        v15,
        a5,
        v24,
        v25,
        v26,
        v27,
        v35);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), (unsigned __int64 *)(a3 + 24), a3);
    }
    else
    {
      v17 = a5 + a4;
      if ( a8 )
        goto LABEL_17;
      v18 = a5 + a4;
      if ( v17 >= *(_DWORD *)(v35[0] + 16LL) )
        v18 = *(_DWORD *)(v35[0] + 16LL);
      if ( memcmp((const void *)(v35[0] + a4 + *(unsigned __int16 *)(v35[0] + 20LL)), v15, v18 - a4) )
      {
LABEL_17:
        v21 = *(_QWORD *)(a3 + 168);
        if ( v35[6] )
          v22 = *(unsigned int *)(v35[4] + 16LL);
        else
          v22 = *(unsigned int *)(v21 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v21 + 88) + 48LL),
          v22 << *(_BYTE *)(*(_QWORD *)(v21 + 88) + 484LL),
          *(unsigned int *)(*(_QWORD *)(v21 + 88) + 352LL),
          &v35[2]);
        if ( v17 >= *(_DWORD *)(v32 + 16) )
          v17 = *(_DWORD *)(v32 + 16);
        memmove((void *)(v32 + a4 + *(unsigned __int16 *)(v32 + 20)), v15, v17 - a4);
        CcSetDirtyPinnedData((PVOID)v35[2], 0LL);
      }
      NtfsCleanupAttributeContext(v19, v35);
      v12 = 0;
      if ( a8 )
      {
        v20 = *(_QWORD *)(a1 + 64);
        FileOffset.QuadPart = (unsigned __int64)v30 << *(_BYTE *)(v20 + 484);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v20 + 48) + 272LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v20 + 352),
          &IoStatus);
        NtfsCleanupTransaction(a1, IoStatus.Status, 1);
      }
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( v28 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 64) + 5128LL, &v37);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v35);
  return 0LL;
}
