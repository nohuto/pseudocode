/*
 * XREFs of NtfsResidentWrite @ 0x1C002353C
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00242A0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0045DB8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045E44 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  PVOID PoolWithTag; // r15
  char v12; // r12
  PVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // ecx
  int v25; // [rsp+28h] [rbp-170h]
  int v26; // [rsp+30h] [rbp-168h]
  int v27; // [rsp+38h] [rbp-160h]
  int v28; // [rsp+40h] [rbp-158h]
  __int16 v29; // [rsp+50h] [rbp-148h]
  unsigned int v31; // [rsp+68h] [rbp-130h]
  __int64 v32; // [rsp+80h] [rbp-118h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-110h] BYREF
  __int64 v34; // [rsp+90h] [rbp-108h]
  __int64 v35; // [rsp+98h] [rbp-100h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v37[12]; // [rsp+B0h] [rbp-E8h] BYREF
  _QWORD v38[8]; // [rsp+110h] [rbp-88h] BYREF

  v34 = a1;
  v35 = a2;
  PoolWithTag = 0LL;
  memset(v38, 0, sizeof(v38));
  memset(v37, 0, 0x58uLL);
  HIBYTE(v29) = 0;
  v12 = 0;
  if ( (*a6 & 0x20) != 0 )
    v13 = (PVOID)NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16);
  v15 = (__int64)v13;
  if ( v13 )
  {
    if ( (*a6 & 0x20) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      memmove(PoolWithTag, (const void *)v15, a5);
      v15 = (__int64)PoolWithTag;
    }
  }
  else
  {
    LODWORD(v38[1]) = 64;
    v38[4] = 0LL;
    v38[5] = 0x2000LL;
    v15 = NtfsReservedMapBuffer(
            *(_QWORD *)(a1 + 96) + 5424LL,
            *(_QWORD *)(a2 + 8),
            v38,
            0LL,
            *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL));
    HIBYTE(v29) = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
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
                             (__int64)v37)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      v15 = 0xA9002614F6LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495734, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002614F6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495734LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495734LL);
      goto LABEL_26;
    }
    v17 = v37[0];
    v32 = v37[0];
    v31 = *(_DWORD *)(v37[1] + 44LL);
    if ( (*a6 & 0x20) == 0 && a7 )
    {
LABEL_26:
      LOBYTE(v28) = 0;
      LOBYTE(v27) = 0;
      LOBYTE(v26) = 0;
      LOBYTE(v25) = a5 + a4 > *(_DWORD *)(v17 + 16);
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
        v37,
        v29);
      NtfsSetBothCacheSizes(
        a1,
        *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL),
        (struct _CC_FILE_SIZES *)(a3 + 24),
        a3);
      goto LABEL_28;
    }
    if ( a8 )
      goto LABEL_17;
    v18 = a5 + a4;
    if ( a5 + a4 >= *(_DWORD *)(v37[0] + 16LL) )
      v18 = *(_DWORD *)(v37[0] + 16LL);
    if ( memcmp((const void *)(v37[0] + a4 + *(unsigned __int16 *)(v37[0] + 20LL)), (const void *)v15, v18 - a4) )
    {
LABEL_17:
      v21 = *(_QWORD *)(a3 + 168);
      if ( v37[6] )
        v22 = *(unsigned int *)(v37[4] + 16LL);
      else
        v22 = *(unsigned int *)(v21 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v21 + 96) + 48LL),
        v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(v21 + 96) + 360LL),
        &v37[2]);
      v23 = a5 + a4;
      if ( a5 + a4 >= *(_DWORD *)(v32 + 16) )
        v23 = *(_DWORD *)(v32 + 16);
      memmove((void *)(v32 + a4 + *(unsigned __int16 *)(v32 + 20)), (const void *)v15, v23 - a4);
      CcSetDirtyPinnedData((PVOID)v37[2], 0LL);
    }
    NtfsCleanupAttributeContext(v19, v37);
    v12 = 0;
    if ( a8 )
    {
      IoStatus.Pointer = 0LL;
      IoStatus.Information = 0LL;
      FileOffset.QuadPart = 0LL;
      v20 = *(_QWORD *)(a1 + 96);
      FileOffset.QuadPart = (unsigned __int64)v31 << *(_BYTE *)(v20 + 492);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v20 + 48) + 272LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v20 + 360),
        &IoStatus);
      NtfsCleanupTransaction(a1, IoStatus.Status, 1);
    }
  }
LABEL_28:
  *(_QWORD *)(a2 + 56) = a5;
  if ( HIBYTE(v29) )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 96) + 5424LL, v38);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v37);
  return 0LL;
}
