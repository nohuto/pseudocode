/*
 * XREFs of TxfLogOldStreamData @ 0x1C022FCC0
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0056350 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C00557E4 (NtfsAcquireScbPagingResourceShared.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     TxfDoWriteFileLogging @ 0x1C022E63C (TxfDoWriteFileLogging.c)
 *     TxfInsertNewTopsRange @ 0x1C022FBB4 (TxfInsertNewTopsRange.c)
 *     TxfReadFileNonCached @ 0x1C0230838 (TxfReadFileNonCached.c)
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
  BOOLEAN NewElement[4]; // [rsp+5Ch] [rbp-9Ch] BYREF
  int v42; // [rsp+60h] [rbp-98h]
  __int64 v43; // [rsp+68h] [rbp-90h]
  PVOID VirtualAddress; // [rsp+70h] [rbp-88h] BYREF
  PVOID inserted; // [rsp+78h] [rbp-80h]
  __int64 v46; // [rsp+80h] [rbp-78h]
  _DWORD v47[2]; // [rsp+88h] [rbp-70h] BYREF
  _QWORD *v48; // [rsp+90h] [rbp-68h]
  _DWORD *v49; // [rsp+98h] [rbp-60h]
  PVOID v50; // [rsp+A0h] [rbp-58h] BYREF
  PVOID v51; // [rsp+A8h] [rbp-50h] BYREF
  PVOID Src[9]; // [rsp+B0h] [rbp-48h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+118h] [rbp+20h]
  BOOLEAN v55; // [rsp+170h] [rbp+78h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src[0] = 0LL;
  VirtualAddress = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v19 = a2[3];
  v48 = *(_QWORD **)(v19 + 168);
  Src[1] = v48;
  v40 = 0;
  v43 = v48[39];
  v42 = 0;
  inserted = 0LL;
  v55 = 0;
  v20 = 0;
  v49 = 0LL;
  v21 = (__int64 *)(v43 + 280);
  v46 = v43 + 280;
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
    v42 = 1;
    idxRecord = Buffer[3].offset.idxRecord;
    if ( a12 )
    {
      BYTE6(Buffer[3].ullOffset) |= 2u;
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), Buffer, 16 * idxRecord + 36, NewElement);
    }
    else
    {
      v49 = TxfInsertNewTopsRange(*(_QWORD *)(v43 + 16), a3, Buffer[1].ullOffset, idxRecord, 0LL, v47);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v42 = 0;
    if ( a10 )
    {
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v48[13] + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, (__int64)v48, 0LL, 0);
        v40 = 1;
      }
    }
    else
    {
      CcMapData(FileObject, FileOffset, Length, 1u, &v51, Src);
    }
    v55 = NtfsAcquireScbPagingResourceShared(a1, *v21);
    if ( a1 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v47[1] = i;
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
    CcPreparePinWrite(*(PFILE_OBJECT *)(*v21 + 264), a5, Length, 0, 3u, &v50, &VirtualAddress);
    if ( a10 )
      TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress, Bcb);
    else
      memmove(VirtualAddress, Src[0], Length);
    v27 = 0LL;
    for ( j = 0LL; (unsigned int)j < Length; j = (unsigned int)(j + 512) )
    {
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
      v30 = v55;
      if ( v55 )
      {
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*(_QWORD *)(v43 + 280) + 168LL) )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v43 + 280) + 16LL));
        v30 = 0;
      }
      v37 = inserted;
      if ( !inserted )
      {
        if ( v49 )
          HIWORD(v49[4 * v47[0] + 6]) |= 1u;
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
          if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(*(_QWORD *)(v43 + 280) + 168LL) )
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v43 + 280) + 16LL));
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
    v30 = v55;
  }
LABEL_65:
  if ( v50 )
    CcUnpinData(v50);
  if ( v51 )
    CcUnpinData(v51);
  if ( v30 )
  {
    if ( a1 )
    {
      for ( kk = 0; kk < 2; ++kk )
      {
        if ( *(_QWORD *)(a1 + 8LL * kk + 40) == *(_QWORD *)(*(_QWORD *)(v43 + 280) + 168LL) )
          *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v43 + 280) + 16LL));
  }
  if ( v40 )
    NtfsReleaseFcbEx(a1, (__int64)v48, 0);
}
