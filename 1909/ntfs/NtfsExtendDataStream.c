/*
 * XREFs of NtfsExtendDataStream @ 0x1C011B77C
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C017B480 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteBytes @ 0x1C001A414 (NtfsWriteBytes.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsCheckRecordStackUsage @ 0x1C011BA00 (NtfsCheckRecordStackUsage.c)
 *     NtfsPreparePinWriteStream @ 0x1C011D268 (NtfsPreparePinWriteStream.c)
 */

NTSTATUS __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  unsigned __int64 *v10; // rsi
  signed __int64 v11; // rdx
  LARGE_INTEGER v12; // r9
  LARGE_INTEGER v13; // rcx
  int v14; // r8d
  unsigned __int64 v15; // rax
  int v16; // r10d
  NTSTATUS result; // eax
  __int64 v18; // rbx
  LARGE_INTEGER v19; // rbx
  DWORD v20; // eax
  DWORD v21; // r14d
  LARGE_INTEGER v22; // rbx
  int v23; // edx
  signed __int64 v24; // rcx
  bool v25; // zf
  signed __int64 v26; // r14
  signed __int64 v27; // r9
  signed __int64 v28; // rcx
  bool v29; // zf
  signed __int64 v30; // rcx
  unsigned __int64 v31; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+48h]

  v4 = *(_QWORD *)(a1 + 96);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (unsigned __int64 *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v18 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*v10 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488),
      v18,
      0,
      0LL);
    v11 = *v10;
  }
  v12 = *(LARGE_INTEGER *)(a2 + 40);
  v13 = v12;
  if ( v11 > v12.QuadPart && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes(a1, v4, a2, v12, 0LL, *(_DWORD *)v10 - v12.LowPart, ((unsigned int)dword_1C008F250 >> 19) & 4);
    v13 = *(LARGE_INTEGER *)(a2 + 40);
    v11 = *v10;
  }
  v14 = *(_DWORD *)(a2 + 184);
  v15 = v11;
  FileOffset = v13;
  if ( (v14 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v11 )
  {
    v22.QuadPart = v11;
    if ( v11 >= *(_QWORD *)(a2 + 448) )
      v22 = *(LARGE_INTEGER *)(a2 + 448);
    v15 = v11;
    if ( v22.QuadPart > v13.QuadPart )
    {
      if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270520LL);
      v23 = *(_DWORD *)(a2 + 184);
      if ( (v23 & 0x20000) == 0 )
        goto LABEL_43;
      v24 = *(_QWORD *)(a2 + 448);
      if ( v24 >= v22.QuadPart )
      {
        if ( *(_QWORD *)(a2 + 40) <= v22.QuadPart )
        {
LABEL_43:
          v15 = *v10;
          *(LARGE_INTEGER *)(a2 + 40) = v22;
          goto LABEL_7;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v22.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v26 = (v22.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v26 < v24 )
          {
            if ( (v23 & 0x200) != 0 && v24 != v26 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270520LL);
            *(_QWORD *)(a2 + 448) = v26;
          }
          goto LABEL_43;
        }
        if ( (v23 & 0x200) == 0 )
        {
LABEL_49:
          *(LARGE_INTEGER *)(a2 + 448) = v22;
          goto LABEL_43;
        }
        v25 = v24 == v22.QuadPart;
      }
      else
      {
        v25 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      }
      if ( !v25 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270520LL);
      goto LABEL_49;
    }
  }
LABEL_7:
  *(_QWORD *)(a2 + 32) = v15;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270521LL);
  v16 = *(_DWORD *)(a2 + 184);
  if ( (v16 & 0x20000) != 0 )
  {
    v27 = *(_QWORD *)(a2 + 448);
    v28 = *v10;
    if ( v27 >= (__int64)*v10 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v28 )
        goto LABEL_11;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v30 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v30 >= v27 )
          goto LABEL_11;
        if ( (v16 & 0x200) != 0 && v27 != v30 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270521LL);
        v31 = (*v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_67:
        *(_QWORD *)(a2 + 448) = v31;
        goto LABEL_11;
      }
      if ( (v16 & 0x200) == 0 )
      {
LABEL_66:
        v31 = *v10;
        goto LABEL_67;
      }
      v29 = v27 == v28;
    }
    else
    {
      v29 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v29 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270521LL);
    goto LABEL_66;
  }
LABEL_11:
  *(_QWORD *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && result >= 0 )
  {
    v19 = FileOffset;
    IoStatus.Pointer = 0LL;
    IoStatus.Information = 0LL;
    v20 = *(_DWORD *)v10 - FileOffset.LowPart;
    if ( *(_DWORD *)v10 != FileOffset.LowPart )
    {
      do
      {
        if ( v20 > 0x40000 )
          v20 = 0x40000;
        v21 = ((v19.LowPart + v20) & 0xFFFC0000) - v19.LowPart;
        if ( (__int64)(((v19.QuadPart + v20) & 0xFFFFFFFFFFFC0000uLL) - v19.QuadPart) <= 0 )
          v21 = v20;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v19.QuadPart,
          v21);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v19.QuadPart += v21;
        v20 = *(_DWORD *)v10 - v19.LowPart;
      }
      while ( *(_DWORD *)v10 != v19.LowPart );
      v19.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v19.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
