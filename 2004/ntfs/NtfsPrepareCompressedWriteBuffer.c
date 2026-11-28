/*
 * XREFs of NtfsPrepareCompressedWriteBuffer @ 0x1C000D584
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C000DE18 (NtfsCreateMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C000E148 (NtfsFreeReservedBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00428B8 (NtfsIsZeroMemory.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsPrepareCompressedWriteBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t Size,
        __int64 a6)
{
  __int64 v9; // rbx
  __int64 v10; // rdx
  ULONG v11; // r12d
  PVOID v12; // rcx
  char v13; // al
  size_t v14; // r13
  void *v15; // rdi
  NTSTATUS v16; // esi
  ULONG v17; // edx
  unsigned int v18; // edi
  __int64 v20; // rcx
  NTSTATUS CompressionWorkSpaceSize; // [rsp+48h] [rbp-70h]
  unsigned int v22; // [rsp+48h] [rbp-70h]
  ULONG v23; // [rsp+4Ch] [rbp-6Ch] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-68h] BYREF
  ULONG v25; // [rsp+58h] [rbp-60h] BYREF
  void *Src; // [rsp+60h] [rbp-58h] BYREF
  PVOID v27; // [rsp+68h] [rbp-50h]
  ULONG FinalCompressedSize; // [rsp+D8h] [rbp+20h] BYREF

  Bcb = 0LL;
  Src = 0LL;
  FinalCompressedSize = 0;
  v23 = 0;
  v25 = 0;
  v9 = a6;
  if ( *(_BYTE *)(a6 + 106) && !*(_QWORD *)(a6 + 96) )
  {
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a2 + 444) + 1, &v23, &v25);
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
        && CompressionWorkSpaceSize != -1073741802
        && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
        && CompressionWorkSpaceSize != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 791822LL);
      }
      NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 791822LL);
      __debugbreak();
    }
    NtfsCreateMdlAndBuffer(a1, v10, 3LL, 516LL, &v23, 0LL, v9 + 96);
  }
  if ( !*(_QWORD *)(a2 + 264) || (*(_DWORD *)(a2 + 496) & 0x4000) != 0 )
  {
    v20 = *(_QWORD *)(v9 + 48);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      v12 = *(PVOID *)(v20 + 24);
    else
      v12 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v12;
    if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 791855LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 791855LL);
      __debugbreak();
    }
    v11 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
  }
  else
  {
    v11 = Size;
    NtfsMapStream(a1, a2, a3, (unsigned int)Size, &Bcb, &Src);
    v12 = Src;
  }
  v13 = *(_BYTE *)(v9 + 106);
  if ( v13 && *(_BYTE *)(v9 + 104) )
  {
    v14 = v11;
    v15 = (void *)(*(_QWORD *)(v9 + 32) + *(unsigned int *)(v9 + 40) - v11);
    v27 = v15;
    memmove(v15, v12, v11);
    v13 = *(_BYTE *)(v9 + 106);
  }
  else
  {
    v15 = v12;
    v27 = v12;
    v14 = v11;
  }
  v16 = -1073741789;
  v22 = -1073741789;
  if ( v13 )
  {
    v16 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
            (PUCHAR)v15,
            v11,
            *(PUCHAR *)(v9 + 32),
            *(_DWORD *)(a2 + 436) - *(_DWORD *)(*(_QWORD *)(a2 + 176) + 356LL),
            0x1000u,
            &FinalCompressedSize,
            *(PVOID *)(v9 + 96));
    v22 = v16;
  }
  else if ( (*(_DWORD *)(a2 + 184) & 0x80000) != 0 && (unsigned __int8)NtfsIsZeroMemory(v15, v14) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 279LL, 791935LL);
    v16 = 279;
    v22 = 279;
    v15 = v27;
  }
  if ( v16 == -1073741789 )
  {
    FinalCompressedSize = *(_DWORD *)(a2 + 436);
    memmove(*(void **)(v9 + 32), v15, v14);
    if ( FinalCompressedSize > v11 )
      memset((void *)(v14 + *(_QWORD *)(v9 + 32)), 0, FinalCompressedSize - v11);
    v16 = 0;
    v22 = 0;
  }
  if ( *(_QWORD *)(v9 + 96) == qword_1C0095620 )
  {
    NtfsFreeReservedBuffer(*(_QWORD *)(a2 + 176));
    *(_QWORD *)(v9 + 96) = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags && v22 < 0xFFFFFFED && v22 != -1073741802 && v22 + 2147483643 > 1 && v22 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v22, 792006LL);
    NtfsRaiseStatusInternal(a1, v22, 0, 0, 792006LL);
    JUMPOUT(0x1C003AC35LL);
  }
  v17 = FinalCompressedSize;
  if ( v16 == 279 )
    v17 = 0;
  FinalCompressedSize = v17;
  v18 = -*(_DWORD *)(*(_QWORD *)(a2 + 176) + 356LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 356LL) - 1);
  if ( v18 > v17 )
    memset((void *)(*(_QWORD *)(v9 + 32) + v17), 0, v18 - v17);
  return v18;
}
