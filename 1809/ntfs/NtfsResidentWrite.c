/*
 * XREFs of NtfsResidentWrite @ 0x1C0002C08
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0003A10 (NtfsMapUserBufferNoRaise.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0043CE0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0043D6C (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v13; // rax
  __int64 v14; // rcx
  const void *v15; // r14
  int v16; // r9d
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v23; // ecx
  int v25; // [rsp+28h] [rbp-180h]
  int v26; // [rsp+30h] [rbp-178h]
  int v27; // [rsp+38h] [rbp-170h]
  int v28; // [rsp+40h] [rbp-168h]
  __int16 v29; // [rsp+50h] [rbp-158h]
  unsigned int v31; // [rsp+68h] [rbp-140h]
  __int64 v32; // [rsp+88h] [rbp-120h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-100h] BYREF
  _QWORD v35[12]; // [rsp+B0h] [rbp-F8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-98h] BYREF
  __int64 v37; // [rsp+120h] [rbp-88h] BYREF
  int v38; // [rsp+128h] [rbp-80h]
  __int64 v39; // [rsp+140h] [rbp-68h]
  __int64 v40; // [rsp+148h] [rbp-60h]

  PoolWithTag = 0LL;
  HIBYTE(v29) = 0;
  v12 = 0;
  if ( (*a6 & 0x40) != 0 )
    v13 = NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16LL);
  v15 = (const void *)v13;
  if ( v13 )
  {
    if ( (*a6 & 0x40) == 0 && *(_BYTE *)(a2 + 64) )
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
                          *(_QWORD *)(a1 + 64) + 5408LL,
                          *(_QWORD *)(a2 + 8),
                          &v37,
                          0LL,
                          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL));
    HIBYTE(v29) = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
    memset(v35, 0, 0x58uLL);
    v12 = 1;
    LOBYTE(v29) = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v35)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495850, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA90026156ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495850LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495850LL);
    }
    v32 = v35[0];
    v31 = *(_DWORD *)(v35[1] + 44LL);
    if ( (*a6 & 0x40) == 0 && a7 )
    {
      LOBYTE(v28) = 0;
      LOBYTE(v27) = 0;
      LOBYTE(v26) = 0;
      LOBYTE(v25) = a5 + a4 > *(_DWORD *)(v35[0] + 16LL);
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        *(_QWORD *)(a3 + 168),
        a4,
        v15,
        a5,
        v25,
        v26,
        v27,
        v28,
        v35,
        v29);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), a3 + 24, a3);
    }
    else
    {
      if ( a8 )
        goto LABEL_17;
      v17 = a5 + a4;
      if ( a5 + a4 >= *(_DWORD *)(v35[0] + 16LL) )
        v17 = *(_DWORD *)(v35[0] + 16LL);
      if ( memcmp((const void *)(v35[0] + a4 + *(unsigned __int16 *)(v35[0] + 20LL)), v15, v17 - a4) )
      {
LABEL_17:
        v21 = *(_QWORD *)(a3 + 168);
        if ( v35[6] )
          v22 = *(unsigned int *)(v35[4] + 16LL);
        else
          v22 = *(unsigned int *)(v21 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v21 + 96) + 48LL),
          v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 484LL),
          *(unsigned int *)(*(_QWORD *)(v21 + 96) + 352LL),
          &v35[2]);
        v23 = a5 + a4;
        if ( a5 + a4 >= *(_DWORD *)(v32 + 16) )
          v23 = *(_DWORD *)(v32 + 16);
        memmove((void *)(v32 + a4 + *(unsigned __int16 *)(v32 + 20)), v15, v23 - a4);
        CcSetDirtyPinnedData((PVOID)v35[2], 0LL);
      }
      NtfsCleanupAttributeContext(v18, v35);
      v12 = 0;
      if ( a8 )
      {
        v19 = *(_QWORD *)(a1 + 64);
        FileOffset.QuadPart = (unsigned __int64)v31 << *(_BYTE *)(v19 + 484);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v19 + 48) + 272LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v19 + 352),
          &IoStatus);
        LOBYTE(v20) = 1;
        NtfsCleanupTransaction(a1, (unsigned int)IoStatus.Status, v20);
      }
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( HIBYTE(v29) )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 64) + 5408LL, &v37);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v35);
  return 0LL;
}
