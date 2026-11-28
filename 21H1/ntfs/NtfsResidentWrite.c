/*
 * XREFs of NtfsResidentWrite @ 0x1C001C52C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C001D01C (NtfsMapUserBufferNoRaise.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C00485AC (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004863C (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char *a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // r14
  char v12; // r12
  PVOID v13; // rax
  __int64 v14; // rcx
  const void *v15; // rsi
  int v16; // r9d
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned int v22; // ecx
  int v24; // [rsp+28h] [rbp-180h]
  int v25; // [rsp+30h] [rbp-178h]
  int v26; // [rsp+38h] [rbp-170h]
  int v27; // [rsp+40h] [rbp-168h]
  __int16 v28; // [rsp+50h] [rbp-158h]
  unsigned int v30; // [rsp+68h] [rbp-140h]
  __int64 v31; // [rsp+80h] [rbp-128h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-120h] BYREF
  __int64 v33; // [rsp+90h] [rbp-118h]
  __int64 v34; // [rsp+98h] [rbp-110h]
  __int64 v35; // [rsp+A0h] [rbp-108h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+A8h] [rbp-100h] BYREF
  _QWORD v37[12]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v38[8]; // [rsp+120h] [rbp-88h] BYREF

  v33 = a1;
  v34 = a2;
  v35 = a3;
  PoolWithTag = 0LL;
  memset(v38, 0, sizeof(v38));
  memset(v37, 0, 0x58uLL);
  HIBYTE(v28) = 0;
  v12 = 0;
  if ( *a6 < 0 )
    v13 = (PVOID)NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16);
  v15 = v13;
  if ( v13 )
  {
    if ( *a6 >= 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      memmove(PoolWithTag, v15, a5);
      v15 = PoolWithTag;
    }
  }
  else
  {
    LODWORD(v38[1]) = 64;
    v38[4] = 0LL;
    v38[5] = 0x2000LL;
    v15 = (const void *)NtfsReservedMapBuffer(
                          *(_QWORD *)(a1 + 96) + 5496LL,
                          *(_QWORD *)(a2 + 8),
                          v38,
                          0LL,
                          *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL));
    HIBYTE(v28) = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
    v12 = 1;
    LOBYTE(v28) = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v37)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495913, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002615A9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495913LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495913LL);
    }
    v31 = v37[0];
    v30 = *(_DWORD *)(v37[1] + 44LL);
    if ( a7 && *a6 >= 0 )
    {
      LOBYTE(v27) = 0;
      LOBYTE(v26) = 0;
      LOBYTE(v25) = 0;
      LOBYTE(v24) = a5 + a4 > *(_DWORD *)(v37[0] + 16LL);
      NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 168), a4, v15, a5, v24, v25, v26, v27, v37, v28);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), a3 + 24, a3);
    }
    else
    {
      if ( a8 )
        goto LABEL_18;
      v17 = a5 + a4;
      if ( a5 + a4 >= *(_DWORD *)(v37[0] + 16LL) )
        v17 = *(_DWORD *)(v37[0] + 16LL);
      if ( memcmp((const void *)(v37[0] + a4 + *(unsigned __int16 *)(v37[0] + 20LL)), v15, v17 - a4) )
      {
LABEL_18:
        v20 = *(_QWORD *)(v35 + 168);
        if ( v37[6] )
          v21 = *(unsigned int *)(v37[4] + 16LL);
        else
          v21 = *(unsigned int *)(v20 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
          v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v20 + 96) + 360LL),
          &v37[2]);
        v22 = a5 + a4;
        if ( a5 + a4 >= *(_DWORD *)(v31 + 16) )
          v22 = *(_DWORD *)(v31 + 16);
        memmove((void *)(v31 + a4 + *(unsigned __int16 *)(v31 + 20)), v15, v22 - a4);
        CcSetDirtyPinnedData((PVOID)v37[2], 0LL);
      }
      NtfsCleanupAttributeContext(v18, v37);
      v12 = 0;
      if ( a8 )
      {
        IoStatus = 0LL;
        FileOffset.QuadPart = 0LL;
        v19 = *(_QWORD *)(a1 + 96);
        FileOffset.QuadPart = (unsigned __int64)v30 << *(_BYTE *)(v19 + 492);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v19 + 48) + 272LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v19 + 360),
          &IoStatus);
        NtfsCleanupTransaction(a1, IoStatus.Status, 1);
      }
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( HIBYTE(v28) )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 96) + 5496LL, v38);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v37);
  return 0LL;
}
