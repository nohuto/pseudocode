/*
 * XREFs of NtfsExtendDataStream @ 0x1C00F1BBC
 * Callers:
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C0173EB0 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C00F1E3C (NtfsCheckRecordStackUsage.c)
 *     NtfsPreparePinWriteStream @ 0x1C00F371C (NtfsPreparePinWriteStream.c)
 */

NTSTATUS __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  unsigned __int64 *v10; // rsi
  signed __int64 v11; // rdx
  LARGE_INTEGER v12; // r9
  LARGE_INTEGER v13; // rcx
  LARGE_INTEGER v14; // r8
  int v15; // edx
  unsigned __int64 QuadPart; // rax
  int v17; // r10d
  NTSTATUS result; // eax
  LONGLONG v19; // rbx
  LARGE_INTEGER v20; // rbx
  DWORD v21; // eax
  DWORD v22; // r14d
  LARGE_INTEGER v23; // rbx
  int v24; // edx
  signed __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // r14
  signed __int64 v28; // r9
  signed __int64 v29; // rcx
  bool v30; // zf
  signed __int64 v31; // rcx
  unsigned __int64 v32; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+48h]

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (unsigned __int64 *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v19 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 480);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*v10 + *(unsigned int *)(v4 + 472)) >> *(_BYTE *)(v4 + 480),
      v19,
      0,
      0LL);
    v11 = *v10;
  }
  v12 = *(LARGE_INTEGER *)(a2 + 40);
  v13.QuadPart = v11;
  v14 = v12;
  if ( v11 > v12.QuadPart && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes(a1, v4, a2, v12, 0LL, v11 - v12.LowPart, ((unsigned int)dword_1C0090350 >> 19) & 4);
    v14 = *(LARGE_INTEGER *)(a2 + 40);
    v13.QuadPart = *v10;
  }
  v15 = *(_DWORD *)(a2 + 184);
  QuadPart = v13.QuadPart;
  FileOffset = v14;
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v13.QuadPart )
  {
    v23 = v13;
    if ( v13.QuadPart >= *(_QWORD *)(a2 + 448) )
      v23 = *(LARGE_INTEGER *)(a2 + 448);
    QuadPart = v13.QuadPart;
    if ( v23.QuadPart > v14.QuadPart )
    {
      if ( (v15 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270541LL);
      v24 = *(_DWORD *)(a2 + 184);
      if ( (v24 & 0x20000) == 0 )
        goto LABEL_43;
      v25 = *(_QWORD *)(a2 + 448);
      if ( v25 >= v23.QuadPart )
      {
        if ( *(_QWORD *)(a2 + 40) <= v23.QuadPart )
        {
LABEL_43:
          QuadPart = *v10;
          *(LARGE_INTEGER *)(a2 + 40) = v23;
          goto LABEL_7;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v23.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v27 = (v23.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v27 < v25 )
          {
            if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270541LL);
            *(_QWORD *)(a2 + 448) = v27;
          }
          goto LABEL_43;
        }
        if ( (v24 & 0x200) == 0 )
        {
LABEL_49:
          *(LARGE_INTEGER *)(a2 + 448) = v23;
          goto LABEL_43;
        }
        v26 = v25 == v23.QuadPart;
      }
      else
      {
        v26 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      }
      if ( !v26 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270541LL);
      goto LABEL_49;
    }
  }
LABEL_7:
  *(_QWORD *)(a2 + 32) = QuadPart;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270542LL);
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x20000) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 448);
    v29 = *v10;
    if ( v28 >= (__int64)*v10 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v29 )
        goto LABEL_11;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v31 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v31 >= v28 )
          goto LABEL_11;
        if ( (v17 & 0x200) != 0 && v28 != v31 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270542LL);
        v32 = (*v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_67:
        *(_QWORD *)(a2 + 448) = v32;
        goto LABEL_11;
      }
      if ( (v17 & 0x200) == 0 )
      {
LABEL_66:
        v32 = *v10;
        goto LABEL_67;
      }
      v30 = v28 == v29;
    }
    else
    {
      v30 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v30 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270542LL);
    goto LABEL_66;
  }
LABEL_11:
  *(_QWORD *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && result >= 0 )
  {
    v20 = FileOffset;
    IoStatus.Pointer = 0LL;
    IoStatus.Information = 0LL;
    v21 = *(_DWORD *)v10 - FileOffset.LowPart;
    if ( *(_DWORD *)v10 != FileOffset.LowPart )
    {
      do
      {
        if ( v21 > 0x40000 )
          v21 = 0x40000;
        v22 = ((v20.LowPart + v21) & 0xFFFC0000) - v20.LowPart;
        if ( (__int64)(((v20.QuadPart + v21) & 0xFFFFFFFFFFFC0000uLL) - v20.QuadPart) <= 0 )
          v22 = v21;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v20.QuadPart,
          v22);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v20.QuadPart += v22;
        v21 = *(_DWORD *)v10 - v20.LowPart;
      }
      while ( *(_DWORD *)v10 != v20.LowPart );
      v20.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v20.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
