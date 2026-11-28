/*
 * XREFs of NtfsPrepareCompressedWriteBuffer @ 0x1C0004F44
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeReservedBuffer @ 0x1C0004EF0 (NtfsFreeReservedBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00053D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003EB68 (NtfsIsZeroMemory.c)
 *     NtfsGetAttributeListSize @ 0x1C00B44FC (NtfsGetAttributeListSize.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsPrepareCompressedWriteBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG UncompressedBufferSize,
        __int64 a6)
{
  __int64 v6; // rdi
  int v9; // r13d
  __int64 v10; // rsi
  __int64 v11; // rdx
  ULONG v12; // r15d
  UCHAR *v13; // r10
  NTSTATUS v14; // edi
  ULONG v15; // edx
  unsigned int v16; // ebx
  __int64 v18; // rcx
  NTSTATUS CompressionWorkSpaceSize; // [rsp+40h] [rbp-78h]
  unsigned int v20; // [rsp+40h] [rbp-78h]
  ULONG FinalCompressedSize[3]; // [rsp+44h] [rbp-74h] BYREF
  PUCHAR UncompressedBuffer; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-60h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+60h] [rbp-58h] BYREF
  ULONG CompressFragmentWorkSpaceSize[21]; // [rsp+64h] [rbp-54h] BYREF
  char v27; // [rsp+D8h] [rbp+20h]

  v6 = a3;
  Bcb = 0LL;
  v9 = *(_DWORD *)(a2 + 184) & 0x80000;
  if ( v9 && ((dword_1C0090350 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(a2 + 168)) <= qword_1C0090730) )
  {
    v27 = 1;
    v10 = a6;
    if ( !*(_QWORD *)(a6 + 96) )
    {
      CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                   (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
                                   &CompressBufferWorkSpaceSize,
                                   CompressFragmentWorkSpaceSize);
      if ( CompressionWorkSpaceSize < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 791886LL);
        NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 791886LL);
      }
      NtfsCreateMdlAndBuffer(a1, v11, 3LL, 516LL, &CompressBufferWorkSpaceSize, 0LL, a6 + 96);
    }
    v6 = a3;
  }
  else
  {
    v27 = 0;
    v10 = a6;
  }
  if ( !*(_QWORD *)(a2 + 264) || (*(_DWORD *)(a2 + 496) & 0x4000) != 0 )
  {
    v18 = *(_QWORD *)(v10 + 48);
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v13 = *(UCHAR **)(v18 + 24);
    else
      v13 = (UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000010u);
    UncompressedBuffer = v13;
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 791919LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 791919LL);
    }
    v12 = *(_DWORD *)(*(_QWORD *)(v10 + 48) + 40LL);
  }
  else
  {
    v12 = UncompressedBufferSize;
    NtfsMapStream(a1, a2, v6, UncompressedBufferSize, &Bcb, &UncompressedBuffer);
    v13 = UncompressedBuffer;
  }
  v14 = -1073741789;
  v20 = -1073741789;
  if ( v27 )
  {
    v14 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
            v13,
            v12,
            *(PUCHAR *)(v10 + 32),
            *(_DWORD *)(a2 + 436) - *(_DWORD *)(*(_QWORD *)(a1 + 64) + 348LL),
            0x1000u,
            FinalCompressedSize,
            *(PVOID *)(v10 + 96));
    v20 = v14;
LABEL_13:
    v13 = UncompressedBuffer;
    goto LABEL_14;
  }
  if ( v9 && (unsigned __int8)NtfsIsZeroMemory(v13, v12) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 279LL, 791982LL);
    v14 = 279;
    v20 = 279;
    goto LABEL_13;
  }
LABEL_14:
  if ( v14 == -1073741789 )
  {
    FinalCompressedSize[0] = *(_DWORD *)(a2 + 436);
    memmove(*(void **)(v10 + 32), v13, v12);
    if ( FinalCompressedSize[0] > v12 )
      memset((void *)(v12 + *(_QWORD *)(v10 + 32)), 0, FinalCompressedSize[0] - v12);
    v14 = 0;
    v20 = 0;
  }
  if ( *(_QWORD *)(v10 + 96) == qword_1C0090628 )
  {
    NtfsFreeReservedBuffer(*(_QWORD *)(a2 + 176), qword_1C0090628);
    *(_QWORD *)(v10 + 96) = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 792053LL);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 792053LL);
  }
  v15 = FinalCompressedSize[0];
  if ( v14 == 279 )
    v15 = 0;
  FinalCompressedSize[0] = v15;
  v16 = -*(_DWORD *)(*(_QWORD *)(a1 + 64) + 348LL) & (v15 + *(_DWORD *)(*(_QWORD *)(a1 + 64) + 348LL) - 1);
  if ( v16 > v15 )
    memset((void *)(*(_QWORD *)(v10 + 32) + v15), 0, v16 - v15);
  return v16;
}
