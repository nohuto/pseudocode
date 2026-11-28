/*
 * XREFs of TxfClearDir @ 0x1C0059140
 * Callers:
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_sDq @ 0x1C00578F8 (WPP_SF_sDq.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     TxfIoCreateFile @ 0x1C017527C (TxfIoCreateFile.c)
 *     NtfsInitializeIndexContext @ 0x1C0231808 (NtfsInitializeIndexContext.c)
 */

int __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r14
  void *v9; // r13
  _QWORD *v10; // rdi
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdi
  unsigned int v14; // edi
  _QWORD *v15; // r14
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  unsigned __int8 *v25; // r12
  _QWORD *PoolWithTag; // r14
  PVOID v27; // rax
  _QWORD *v28; // rax
  int v29; // edi
  NTSTATUS v30; // r8d
  int v31; // edi
  void *i; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  char v36[8]; // [rsp+20h] [rbp-2C8h]
  char v37; // [rsp+42h] [rbp-2A6h]
  char v38; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned int v40; // [rsp+48h] [rbp-2A0h]
  _QWORD *v41; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v42; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v45; // [rsp+70h] [rbp-278h]
  void *v46; // [rsp+78h] [rbp-270h]
  unsigned int v47; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  _DWORD *v49; // [rsp+90h] [rbp-258h]
  __int128 v50; // [rsp+98h] [rbp-250h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-240h]
  __int64 v52; // [rsp+B0h] [rbp-238h]
  _QWORD *v53; // [rsp+B8h] [rbp-230h]
  __int64 v54; // [rsp+C0h] [rbp-228h]
  _QWORD *v55; // [rsp+C8h] [rbp-220h]
  __int64 v56; // [rsp+D0h] [rbp-218h]
  __int64 v57[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v58[17]; // [rsp+250h] [rbp-98h] BYREF

  v51 = a2;
  v49 = a1;
  v54 = a3;
  v55 = a4;
  InternalAttributeStream = 0LL;
  v46 = 0LL;
  memset(v57, 0, sizeof(v57));
  v37 = 0;
  v8 = 0;
  v38 = 0;
  v9 = 0LL;
  v45 = 0LL;
  v50 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  a1[107] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v58, 0, sizeof(v58));
  LOBYTE(v58[16]) = 1;
  HIWORD(v58[16]) = 42;
  v42 = &v41;
  v10 = &v41;
  v41 = &v41;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v13 = v51;
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 192));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 168), 0);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v13, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 192));
      InternalAttributeStream = v46;
      v9 = v45;
    }
    if ( !InternalAttributeStream )
    {
      LOBYTE(v12) = 2;
      LOBYTE(v11) = 1;
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((_DWORD)a1, a3, v11, v12, 0LL, 0LL);
      v46 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v57);
    FindFirstIndexEntry((int)a1, a3, (int)v58, (__int64)v57);
    v14 = 0;
    v47 = 0;
    while ( v14 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry((int)a1, a3, 1, (__int64)v57, v37, 0LL) )
      {
        v38 = 1;
        break;
      }
      v37 = 1;
      v56 = *(_QWORD *)(v57[38] + 24);
      v25 = (unsigned __int8 *)(v56 + 16);
      v52 = v56 + 16;
      if ( *(_BYTE *)(v56 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
        v45 = PoolWithTag;
        v27 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v25[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v27;
        memmove(v27, v25, 2LL * v25[64] + 66);
        v28 = v42;
        if ( *v42 != &v41 )
          __fastfail(3u);
        *PoolWithTag = &v41;
        PoolWithTag[1] = v28;
        *v28 = PoolWithTag;
        v42 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v45 = 0LL;
      }
      v47 = ++v14;
    }
    if ( a1[5] )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v57);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 168), 0);
    NtfsCleanupIrpContext((__int64)a1, 0);
    v10 = v41;
    v15 = v41;
    v53 = v41;
    while ( v15 != &v41 )
    {
      v52 = v15[2];
      WORD1(v50) = 2 * *(unsigned __int8 *)(v52 + 64);
      LOWORD(v50) = WORD1(v50);
      *((_QWORD *)&v50 + 1) = v52 + 66;
      v16 = TxfIoCreateFile(a1, &v50, InternalAttributeStream, 0x200000LL);
      v17 = v16;
      v40 = v16;
      if ( v16 )
      {
        v18 = v16 + 1073741772;
        if ( (unsigned int)v18 > 0x22 || (v19 = 0x400000041LL, !_bittest64(&v19, v18)) )
        {
          if ( v17 == -1073741801
            || (v20 = v17 + 1073741697, (unsigned int)v20 <= 0x22) && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v17 == -1072037845
                 || v17 == -1073741202
                 || v17 == -1073741435
                 || v17 == -1073741496
                 || (v22 = v17 + 1073741667, (unsigned int)v22 <= 0x23) && (v23 = 0x800000041LL, _bittest64(&v23, v22))
                 || v17 + 1073741811 <= 0x15 && (v24 = 2097219, _bittest(&v24, v17 + 1073741811))
                 || v17 == -2147483626
                 || v17 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v29 = v40;
          if ( NtfsStatusDebugFlags
            && (((v40 - 294) & 0xFFFFFFFA) != 0 || v40 == 295)
            && v40 < 0xFFFFFFED
            && v40 != -1073741608
            && v40 != -1073741802
            && v40 + 2147483643 > 1
            && v40 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v40, 3605162LL);
          }
          NtfsRaiseStatusInternal((__int64)a1, v29, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v30 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v40 = v30;
        a1[1] &= ~0x200u;
        if ( v30 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (a1[3] & 0x100000) == 0 )
          {
            *(_DWORD *)v36 = v30;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_f29d8fbf54c63c53f8076eb5481b037c_Traceguids,
              "TxfClearDir",
              *(_QWORD *)v36,
              FileObject);
          }
          v31 = v40;
          if ( NtfsStatusDebugFlags
            && (((v40 - 294) & 0xFFFFFFFA) != 0 || v40 == 295)
            && v40 < 0xFFFFFFED
            && v40 != -1073741608
            && v40 != -1073741802
            && v40 + 2147483643 > 1
            && v40 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v40, 3605193LL);
          }
          NtfsRaiseStatusInternal((__int64)a1, v31, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v15 = (_QWORD *)*v15;
      v53 = v15;
      v10 = v41;
    }
    v8 = v38;
  }
  if ( !v9 )
    goto LABEL_70;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v41;
LABEL_70:
    v33 = &v41;
    if ( v10 == &v41 )
      break;
    v34 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v41 || (_QWORD *)v34[1] != v10 )
      __fastfail(3u);
    v41 = (_QWORD *)*v10;
    v34[1] = &v41;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v33) = ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v33) = ZwClose(InternalAttributeStream);
    a1[1] &= ~0x200u;
  }
  a1[107] &= 0xFFF7FFF7;
  return (int)v33;
}
