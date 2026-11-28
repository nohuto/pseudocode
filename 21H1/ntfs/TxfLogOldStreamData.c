/*
 * XREFs of TxfLogOldStreamData @ 0x1C0266E14
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C005B3EC (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C005A864 (NtfsAcquireScbPagingResourceShared.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     TxfDoWriteFileLogging @ 0x1C026574C (TxfDoWriteFileLogging.c)
 *     TxfInsertNewTopsRange @ 0x1C0266D08 (TxfInsertNewTopsRange.c)
 *     TxfReadFileNonCached @ 0x1C0267990 (TxfReadFileNonCached.c)
 */

void __fastcall TxfLogOldStreamData(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        PLARGE_INTEGER a5,
        ULONG Length,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int16 a14,
        char a15,
        CLFS_LSN *Buffer)
{
  __int64 v19; // rdx
  char v20; // r15
  __int64 *v21; // r12
  ULONG v22; // r13d
  unsigned __int64 v23; // rcx
  unsigned int idxRecord; // eax
  __int64 i; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 j; // r8
  unsigned int n; // edx
  BOOLEAN v30; // r15
  ULONG ii; // eax
  _BYTE *v32; // r9
  __int64 v33; // r8
  ULONG jj; // edx
  ULONG k; // edx
  unsigned int m; // edx
  PVOID v37; // rdi
  unsigned int kk; // edx
  NTSTATUS Bcb; // [rsp+20h] [rbp-D8h]
  char v40; // [rsp+51h] [rbp-A7h]
  BOOLEAN NewElement; // [rsp+53h] [rbp-A5h] BYREF
  int v42; // [rsp+54h] [rbp-A4h]
  int v43; // [rsp+58h] [rbp-A0h]
  int v44; // [rsp+5Ch] [rbp-9Ch]
  int v45; // [rsp+60h] [rbp-98h] BYREF
  __int64 v46; // [rsp+68h] [rbp-90h]
  PVOID VirtualAddress; // [rsp+70h] [rbp-88h] BYREF
  PVOID inserted; // [rsp+78h] [rbp-80h]
  __int64 v49; // [rsp+80h] [rbp-78h]
  int v50; // [rsp+88h] [rbp-70h]
  _QWORD *v51; // [rsp+90h] [rbp-68h]
  _DWORD *v52; // [rsp+98h] [rbp-60h]
  PVOID v53; // [rsp+A0h] [rbp-58h] BYREF
  PVOID v54; // [rsp+A8h] [rbp-50h] BYREF
  PVOID Src[9]; // [rsp+B0h] [rbp-48h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+118h] [rbp+20h]
  BOOLEAN v58; // [rsp+170h] [rbp+78h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src[0] = 0LL;
  VirtualAddress = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  v19 = a2[3];
  v51 = *(_QWORD **)(v19 + 168);
  Src[1] = v51;
  v40 = 0;
  v46 = v51[39];
  v44 = 0;
  inserted = 0LL;
  NewElement = 0;
  v58 = 0;
  v20 = 0;
  v52 = 0LL;
  v45 = 0;
  v21 = (__int64 *)(v46 + 280);
  v49 = v46 + 280;
  if ( !Buffer && !a7 )
    return;
  if ( !a10 && !a2[6] )
  {
    NtfsCreateInternalAttributeStream(a1, v19, 0, 0, 0LL, 0LL);
    FileObject = *(PFILE_OBJECT *)(a2[3] + 264);
    a4 = FileOffset;
  }
  if ( Buffer )
  {
    Buffer[2] = CLFS_LSN_INVALID_EXT;
    BYTE6(Buffer[3].ullOffset) = 0;
    Buffer->ullOffset = (unsigned __int64)a4->QuadPart >> 12;
    v22 = Length;
    Buffer[3].offset.idxRecord = Length >> 12;
    Buffer[1].ullOffset = (unsigned int)((unsigned __int64)a5->QuadPart >> 12);
    WORD2(Buffer[3].ullOffset) = a14;
    v23 = *(_QWORD *)(a3 + 96);
    if ( a4->QuadPart + (unsigned __int64)Length <= v23 )
      Buffer[4].offset.idxRecord = Length;
    else
      Buffer[4].offset.idxRecord = v23 - a4->QuadPart;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v44 = 1;
    idxRecord = Buffer[3].offset.idxRecord;
    if ( a12 )
    {
      BYTE6(Buffer[3].ullOffset) |= 2u;
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), Buffer, 16 * idxRecord + 36, &NewElement);
    }
    else
    {
      v52 = TxfInsertNewTopsRange(*(_QWORD *)(v46 + 16), a3, Buffer[1].ullOffset, idxRecord, 0LL, &v45);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v44 = 0;
    if ( a10 )
    {
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v51[13] + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, (__int64)v51, 0LL, 0);
        v40 = 1;
      }
    }
    else
    {
      CcMapData(FileObject, FileOffset, Length, 1u, &v54, Src);
    }
    v58 = NtfsAcquireScbPagingResourceShared(a1, *v21);
    if ( a1 )
    {
      v50 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v50 = i;
        if ( (unsigned int)i >= 2 )
          break;
        v26 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v26 || v26 == *(_QWORD *)(*v21 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *(_QWORD *)(*v21 + 168);
          break;
        }
      }
    }
    CcPreparePinWrite(*(PFILE_OBJECT *)(*v21 + 264), a5, Length, 0, 3u, &v53, &VirtualAddress);
    if ( a10 )
      TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress, Bcb);
    else
      memmove(VirtualAddress, Src[0], Length);
    v27 = 0LL;
    for ( j = 0LL; ; j = (unsigned int)(j + 512) )
    {
      v43 = v27;
      v42 = j;
      if ( (unsigned int)j >= Length )
        break;
      *((_WORD *)&Buffer[4].ullOffset + v27 + 2) = *(_WORD *)((char *)VirtualAddress + j);
      *(_WORD *)((char *)VirtualAddress + j) = WORD2(Buffer[3].ullOffset);
      v27 = (unsigned int)(v27 + 1);
    }
    v20 = 1;
  }
  else
  {
    v22 = Length;
  }
  TxfDoWriteFileLogging(
    a1,
    a3,
    *(_QWORD **)(*((_QWORD *)FileObject + 3) + 168LL),
    a7,
    a8,
    a9,
    (__int64)Buffer,
    a11,
    a13);
  if ( Buffer )
  {
    if ( ClfsLsnInvalid(Buffer + 2) )
    {
      if ( v20 )
      {
        for ( k = 0; k < v22; k += 512 )
          *(_WORD *)((char *)VirtualAddress + k) = 0;
      }
      v30 = v58;
      if ( v58 )
      {
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*(_QWORD *)(v46 + 280) + 168LL) )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v46 + 280) + 16LL));
        v30 = 0;
      }
      v37 = inserted;
      if ( !inserted )
      {
        if ( v52 )
          HIWORD(v52[4 * v45 + 6]) |= 1u;
        goto LABEL_65;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v37);
    }
    else
    {
      if ( a1 )
      {
        for ( n = 0; n < 2; ++n )
        {
          if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(*(_QWORD *)(v46 + 280) + 168LL) )
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v46 + 280) + 16LL));
      v30 = 0;
      for ( ii = 0; ii < v22; ii += 512 )
        ;
      if ( !inserted )
        goto LABEL_65;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v32 = inserted;
      *((CLFS_LSN *)inserted + 2) = Buffer[2];
      v32[30] |= 1u;
      v33 = 0LL;
      for ( jj = 0; jj < v22; jj += 512 )
      {
        *(_WORD *)&v32[2 * v33 + 36] = *((_WORD *)&Buffer[4].ullOffset + v33 + 2);
        v33 = (unsigned int)(v33 + 1);
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  else
  {
    v30 = v58;
  }
LABEL_65:
  if ( v53 )
    CcUnpinData(v53);
  if ( v54 )
    CcUnpinData(v54);
  if ( v30 )
  {
    if ( a1 )
    {
      for ( kk = 0; kk < 2; ++kk )
      {
        if ( *(_QWORD *)(a1 + 8LL * kk + 40) == *(_QWORD *)(*(_QWORD *)(v46 + 280) + 168LL) )
          *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v46 + 280) + 16LL));
  }
  if ( v40 )
    NtfsReleaseFcbEx(a1, (__int64)v51, 0);
}
