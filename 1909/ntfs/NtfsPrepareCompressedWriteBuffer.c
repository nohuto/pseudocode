/*
 * XREFs of NtfsPrepareCompressedWriteBuffer @ 0x1C0014690
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0013DCC (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C0014B1C (NtfsCreateMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0015E40 (NtfsFreeReservedBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00403EC (NtfsIsZeroMemory.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtfsGetAttributeListSize @ 0x1C0107EF8 (NtfsGetAttributeListSize.c)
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
  __int64 v9; // rsi
  __int64 v10; // rdx
  ULONG v11; // r15d
  UCHAR *v12; // r10
  NTSTATUS v13; // edi
  ULONG v14; // edx
  unsigned int v15; // ebx
  __int64 v17; // rcx
  char v18; // [rsp+40h] [rbp-78h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+44h] [rbp-74h]
  unsigned int v20; // [rsp+44h] [rbp-74h]
  ULONG FinalCompressedSize[4]; // [rsp+48h] [rbp-70h] BYREF
  PUCHAR UncompressedBuffer; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-58h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+68h] [rbp-50h] BYREF
  ULONG CompressFragmentWorkSpaceSize[19]; // [rsp+6Ch] [rbp-4Ch] BYREF
  char v27; // [rsp+D8h] [rbp+20h]

  v6 = a3;
  Bcb = 0LL;
  if ( (*(_DWORD *)(a2 + 184) & 0x80000) == 0 )
  {
    v18 = 0;
LABEL_42:
    v27 = 0;
    v9 = a6;
    goto LABEL_8;
  }
  v18 = 1;
  if ( (dword_1C008F250 & 0x200) == 0 && NtfsGetAttributeListSize(a1, *(_QWORD *)(a2 + 168)) > qword_1C008F628 )
    goto LABEL_42;
  v27 = 1;
  v9 = a6;
  if ( !*(_QWORD *)(a6 + 96) )
  {
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                 (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
                                 &CompressBufferWorkSpaceSize,
                                 CompressFragmentWorkSpaceSize);
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 791862LL);
      NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 791862LL);
      __debugbreak();
    }
    NtfsCreateMdlAndBuffer(a1, v10, 3LL, 516LL, &CompressBufferWorkSpaceSize, 0LL, a6 + 96);
  }
  v6 = a3;
LABEL_8:
  if ( !*(_QWORD *)(a2 + 264) || (*(_DWORD *)(a2 + 496) & 0x4000) != 0 )
  {
    v17 = *(_QWORD *)(v9 + 48);
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v12 = *(UCHAR **)(v17 + 24);
    else
      v12 = (UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    UncompressedBuffer = v12;
    if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 791895LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 791895LL);
      __debugbreak();
    }
    v11 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
  }
  else
  {
    v11 = UncompressedBufferSize;
    NtfsMapStream(a1, a2, v6, UncompressedBufferSize, &Bcb, &UncompressedBuffer);
    v12 = UncompressedBuffer;
  }
  v13 = -1073741789;
  v20 = -1073741789;
  if ( v27 )
  {
    v13 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
            v12,
            v11,
            *(PUCHAR *)(v9 + 32),
            *(_DWORD *)(a2 + 436) - *(_DWORD *)(*(_QWORD *)(a1 + 96) + 356LL),
            0x1000u,
            FinalCompressedSize,
            *(PVOID *)(v9 + 96));
    v20 = v13;
LABEL_13:
    v12 = UncompressedBuffer;
    goto LABEL_14;
  }
  if ( v18 && (unsigned __int8)NtfsIsZeroMemory(v12, v11) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 279LL, 791958LL);
    v13 = 279;
    v20 = 279;
    goto LABEL_13;
  }
LABEL_14:
  if ( v13 == -1073741789 )
  {
    FinalCompressedSize[0] = *(_DWORD *)(a2 + 436);
    memmove(*(void **)(v9 + 32), v12, v11);
    if ( FinalCompressedSize[0] > v11 )
      memset((void *)(v11 + *(_QWORD *)(v9 + 32)), 0, FinalCompressedSize[0] - v11);
    v13 = 0;
    v20 = 0;
  }
  if ( *(_QWORD *)(v9 + 96) == qword_1C008F520 )
  {
    NtfsFreeReservedBuffer(*(_QWORD *)(a2 + 176), qword_1C008F520);
    *(_QWORD *)(v9 + 96) = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 792029LL);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 792029LL);
    JUMPOUT(0x1C0037C2ALL);
  }
  v14 = FinalCompressedSize[0];
  if ( v13 == 279 )
    v14 = 0;
  FinalCompressedSize[0] = v14;
  v15 = -*(_DWORD *)(*(_QWORD *)(a1 + 96) + 356LL) & (v14 + *(_DWORD *)(*(_QWORD *)(a1 + 96) + 356LL) - 1);
  if ( v15 > v14 )
    memset((void *)(*(_QWORD *)(v9 + 32) + v14), 0, v15 - v14);
  return v15;
}
