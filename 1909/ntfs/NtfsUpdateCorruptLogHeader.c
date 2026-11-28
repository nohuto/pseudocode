/*
 * XREFs of NtfsUpdateCorruptLogHeader @ 0x1C01D38AC
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C01D2050 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01D286C (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsFlushDiskCache @ 0x1C0001E80 (NtfsFlushDiskCache.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0155FC0 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0156190 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1C01D1AC4 (NtfsComputeCorruptLogChecksum.c)
 */

__int64 __fastcall NtfsUpdateCorruptLogHeader(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  _QWORD *v9; // rdi
  char v10; // r13
  unsigned int v11; // r14d
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  size_t v16; // rdi
  SIZE_T v17; // rdx
  int v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __m128i v23; // xmm1
  int Status; // [rsp+30h] [rbp-A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-A0h] BYREF
  __int128 *v27; // [rsp+48h] [rbp-90h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h]
  _BYTE *v29; // [rsp+58h] [rbp-80h]
  _BYTE Buffer[40]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v31; // [rsp+88h] [rbp-50h] BYREF

  v31 = 0uLL;
  memset(Buffer, 0, sizeof(Buffer));
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v27 = 0LL;
  P = 0LL;
  v29 = 0LL;
  v9 = *(_QWORD **)(*(_QWORD *)(a2[21] + 96LL) + 176LL);
  v10 = a2 == v9;
  v11 = (unsigned int)(*(_DWORD *)(a3 + 8) + 1) % *(_DWORD *)(a3 + 4);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status < 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      Status = IoStatus.Status;
      goto LABEL_41;
    }
    v12 = 4394810LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoStatus.Status, v12);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a3 + 12) == v11 )
  {
    Status = NtfsFlushDiskCache(a2[33]);
    if ( Status < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_41;
      v13 = 4394829LL;
      goto LABEL_10;
    }
    *(_DWORD *)(a3 + 12) = (v11 + 6) % *(_DWORD *)(a3 + 4);
  }
  v31 = NtfsCorruptLogChecksumHeaderTmpl;
  v14 = 1682466390;
  if ( a2 != v9 )
    v14 = 1682469443;
  LODWORD(v31) = v14;
  v27 = &v31;
  v15 = *(_DWORD *)(a3 + 16);
  v16 = 4LL;
  if ( v15 )
  {
    v17 = 4LL;
    if ( v15 != 2 )
      v17 = 0LL;
  }
  else
  {
    v17 = 0LL;
  }
  P = ExAllocatePoolWithTag(PagedPool, v17, 0x6C46744Eu);
  if ( P )
  {
    v18 = *(_DWORD *)(a3 + 16);
    if ( v18 )
    {
      if ( v18 != 2 )
        v16 = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    memset(P, 0, v16);
    *(_OWORD *)Buffer = *(_OWORD *)(a3 + 32);
    *(_OWORD *)&Buffer[16] = *(_OWORD *)(a3 + 48);
    *(_QWORD *)&Buffer[32] = *(_QWORD *)(a3 + 64);
    v19 = _mm_cvtsi128_si32(*(__m128i *)Buffer);
    if ( a5 <= v19 )
    {
      if ( a5 )
      {
        *(_QWORD *)&Buffer[8] = *a4;
      }
      else
      {
        *(_QWORD *)&Buffer[16] = ((*(_QWORD *)&Buffer[24] & 0xFFFF000000000000uLL) + 0x1000000000000LL) & 0xFFFF000000000000uLL;
        *(_QWORD *)&Buffer[8] = *(_QWORD *)&Buffer[16];
        *(_QWORD *)&Buffer[24] = *(_QWORD *)&Buffer[16] | 0x5000LL;
      }
      *(_DWORD *)Buffer = a5;
    }
    else
    {
      v20 = *(_QWORD *)&Buffer[24];
      *(_QWORD *)&Buffer[16] = *(_QWORD *)&Buffer[24];
      *(_QWORD *)&Buffer[24] = *a4;
      v21 = *(_QWORD *)&Buffer[8];
      if ( !v19 )
        v21 = v20;
      *(_QWORD *)&Buffer[8] = v21;
      *(_DWORD *)Buffer = v19 + 1;
    }
    *(_DWORD *)&Buffer[4] = *(_DWORD *)(*(_QWORD *)(a2[21] + 96LL) + 6976LL) + 1;
    v29 = Buffer;
    NtfsComputeCorruptLogChecksum(Buffer, 0x28u, *(_DWORD *)(a3 + 16), (ULONG *)P);
    v22 = NtfsCorruptLogHeaderOffset(*(_QWORD *)(a2[21] + 96LL), v10, v11);
    Status = NtfsWriteCorruptLogHeaderUnit(a1, (__int64)a2, &v27, (LARGE_INTEGER)v22, *(_DWORD *)a3);
    if ( Status >= 0 )
    {
      IoStatus.Pointer = 0LL;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_5;
        v12 = 4394995LL;
        goto LABEL_4;
      }
      v23 = *(__m128i *)Buffer;
      *(_OWORD *)(a3 + 32) = *(_OWORD *)Buffer;
      *(_OWORD *)(a3 + 48) = *(_OWORD *)&Buffer[16];
      *(_QWORD *)(a3 + 64) = *(_QWORD *)&Buffer[32];
      *(_DWORD *)(a3 + 8) = v11;
      *(_DWORD *)(*(_QWORD *)(a2[21] + 96LL) + 6976LL) = _mm_cvtsi128_si32(_mm_srli_si128(v23, 4));
    }
    else if ( NtfsStatusDebugFlags )
    {
      v13 = 4394977LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, v13);
    }
  }
  else
  {
    Status = -1073741670;
  }
LABEL_41:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)Status;
}
