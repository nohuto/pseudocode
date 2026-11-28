/*
 * XREFs of NtfsExtendDataStream @ 0x1C01042D4
 * Callers:
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01A13B0 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0006D04 (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C0006D34 (NtfsWriteBytes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B810 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C0016954 (NtfsSnapshotScb.c)
 *     NtfsCheckRecordStackUsage @ 0x1C01034D8 (NtfsCheckRecordStackUsage.c)
 *     NtfsPreparePinWriteStream @ 0x1C01078AC (NtfsPreparePinWriteStream.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 */

int __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  signed __int64 *v10; // rsi
  signed __int64 v11; // rdx
  signed __int64 v12; // r9
  LARGE_INTEGER v13; // r8
  int v14; // ecx
  signed __int64 v15; // rdx
  int v16; // r8d
  signed __int64 v17; // rcx
  int result; // eax
  __int64 v19; // rbx
  LARGE_INTEGER v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // r14d
  signed __int64 v24; // r8
  bool v25; // zf
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+48h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+50h]

  v4 = *(_QWORD *)(a1 + 96);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (signed __int64 *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v19 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(a1, v19, 0, 0LL);
    v11 = *v10;
  }
  v12 = *(_QWORD *)(a2 + 40);
  v13.QuadPart = v12;
  if ( v11 > v12 && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes(a1, v4, a2, (LARGE_INTEGER)v12, 0LL, *(_DWORD *)v10 - v12, ((unsigned int)dword_1C0096350 >> 19) & 4);
    v13 = *(LARGE_INTEGER *)(a2 + 40);
    v11 = *v10;
  }
  v14 = *(_DWORD *)(a2 + 184);
  FileOffset = v13;
  if ( (v14 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v11 )
  {
    if ( v11 >= *(_QWORD *)(a2 + 448) )
      v11 = *(_QWORD *)(a2 + 448);
    if ( v11 > v13.QuadPart )
    {
      if ( (v14 & 0x200) != 0 )
        v14 = *(_DWORD *)(a2 + 184);
      if ( (v14 & 0x20000) == 0 )
        goto LABEL_35;
      v24 = *(_QWORD *)(a2 + 448);
      if ( v24 >= v11 )
      {
        if ( *(_QWORD *)(a2 + 40) <= v11 )
        {
LABEL_35:
          *(_QWORD *)(a2 + 40) = v11;
          goto LABEL_7;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v12 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v12 < v24 )
            *(_QWORD *)(a2 + 448) = v12;
          goto LABEL_35;
        }
      }
      *(_QWORD *)(a2 + 448) = v11;
      goto LABEL_35;
    }
  }
LABEL_7:
  v15 = *v10;
  v16 = *(_DWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 32) = *v10;
  if ( (v16 & 0x200) != 0 )
  {
    v16 = *(_DWORD *)(a2 + 184);
    v15 = *v10;
  }
  v17 = v15;
  if ( (v16 & 0x20000) != 0 )
  {
    v12 = *(_QWORD *)(a2 + 448);
    if ( v12 >= v15 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v15 )
        goto LABEL_10;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v12 )
        {
          if ( (v16 & 0x200) != 0 )
            v17 = *v10;
          *(_QWORD *)(a2 + 448) = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_10;
      }
      if ( (v16 & 0x200) == 0 )
      {
LABEL_49:
        *(_QWORD *)(a2 + 448) = v17;
        goto LABEL_10;
      }
      v25 = v12 == v15;
    }
    else
    {
      v25 = (v16 & 0x200) == 0;
    }
    if ( !v25 )
      v17 = *v10;
    goto LABEL_49;
  }
LABEL_10:
  *(_QWORD *)(a2 + 40) = v17;
  LOBYTE(v12) = 1;
  NtfsWriteFileSizes(a1, a2, 0, v12, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && result >= 0 )
  {
    v20 = FileOffset;
    v21 = *(_DWORD *)v10;
    v28 = 0LL;
    IoStatus = 0LL;
    v22 = v21 - FileOffset.LowPart;
    if ( v22 )
    {
      do
      {
        if ( v22 > 0x40000 )
          v22 = 0x40000;
        v23 = ((v20.LowPart + v22) & 0xFFFC0000) - v20.LowPart;
        if ( (__int64)(((v20.QuadPart + v22) & 0xFFFFFFFFFFFC0000uLL) - v20.QuadPart) <= 0 )
          v23 = v22;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v20.QuadPart,
          v23);
        v20.QuadPart += v23;
        v22 = *(_DWORD *)v10 - v20.LowPart;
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
