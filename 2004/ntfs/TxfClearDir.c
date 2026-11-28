/*
 * XREFs of TxfClearDir @ 0x1C00589E0
 * Callers:
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_sDq @ 0x1C0057198 (WPP_SF_sDq.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     NtfsInitializeIndexContext @ 0x1C022FEF4 (NtfsInitializeIndexContext.c)
 */

int __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r14
  void *v9; // r13
  _QWORD *v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // edi
  _QWORD *v13; // r14
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  unsigned __int8 *v23; // r12
  _QWORD *PoolWithTag; // r14
  PVOID v25; // rax
  _QWORD *v26; // rax
  int v27; // edi
  NTSTATUS v28; // r8d
  int v29; // edi
  void *i; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  char v34[8]; // [rsp+20h] [rbp-2C8h]
  char v35; // [rsp+42h] [rbp-2A6h]
  char v36; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-2A0h]
  _QWORD *v39; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v40; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v43; // [rsp+70h] [rbp-278h]
  void *v44; // [rsp+78h] [rbp-270h]
  unsigned int v45; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  _DWORD *v47; // [rsp+90h] [rbp-258h]
  __int128 v48; // [rsp+98h] [rbp-250h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-240h]
  __int64 v50; // [rsp+B0h] [rbp-238h]
  _QWORD *v51; // [rsp+B8h] [rbp-230h]
  __int64 v52; // [rsp+C0h] [rbp-228h]
  _QWORD *v53; // [rsp+C8h] [rbp-220h]
  __int64 v54; // [rsp+D0h] [rbp-218h]
  __int64 v55[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v56[17]; // [rsp+250h] [rbp-98h] BYREF

  v49 = a2;
  v47 = a1;
  v52 = a3;
  v53 = a4;
  InternalAttributeStream = 0LL;
  v44 = 0LL;
  memset(v55, 0, sizeof(v55));
  v35 = 0;
  v8 = 0;
  v36 = 0;
  v9 = 0LL;
  v43 = 0LL;
  v48 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  a1[107] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v56, 0, sizeof(v56));
  LOBYTE(v56[16]) = 1;
  HIWORD(v56[16]) = 42;
  v40 = &v39;
  v10 = &v39;
  v39 = &v39;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v11 = v49;
      _InterlockedIncrement((volatile signed __int32 *)(v49 + 192));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 168), 0);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v11, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
      InternalAttributeStream = v44;
      v9 = v43;
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((int)a1, 0LL, 0LL);
      v44 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v55);
    FindFirstIndexEntry((int)a1, a3, (int)v56, (__int64)v55);
    v12 = 0;
    v45 = 0;
    while ( v12 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry((int)a1, a3, 1, (__int64)v55, v35, 0LL) )
      {
        v36 = 1;
        break;
      }
      v35 = 1;
      v54 = *(_QWORD *)(v55[38] + 24);
      v23 = (unsigned __int8 *)(v54 + 16);
      v50 = v54 + 16;
      if ( *(_BYTE *)(v54 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
        v43 = PoolWithTag;
        v25 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v23[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v25;
        memmove(v25, v23, 2LL * v23[64] + 66);
        v26 = v40;
        if ( *v40 != &v39 )
          __fastfail(3u);
        *PoolWithTag = &v39;
        PoolWithTag[1] = v26;
        *v26 = PoolWithTag;
        v40 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v43 = 0LL;
      }
      v45 = ++v12;
    }
    if ( a1[6] )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v55);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 168), 0);
    NtfsCleanupIrpContext((__int64)a1, 0);
    v10 = v39;
    v13 = v39;
    v51 = v39;
    while ( v13 != &v39 )
    {
      v50 = v13[2];
      WORD1(v48) = 2 * *(unsigned __int8 *)(v50 + 64);
      LOWORD(v48) = WORD1(v48);
      *((_QWORD *)&v48 + 1) = v50 + 66;
      v14 = TxfIoCreateFile(a1, &v48, InternalAttributeStream, 0x200000LL);
      v15 = v14;
      v38 = v14;
      if ( v14 )
      {
        v16 = v14 + 1073741772;
        if ( (unsigned int)v16 > 0x22 || (v17 = 0x400000041LL, !_bittest64(&v17, v16)) )
        {
          if ( v15 == -1073741801
            || (v18 = v15 + 1073741697, (unsigned int)v18 <= 0x22) && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v15 == -1072037845
                 || v15 == -1073741202
                 || v15 == -1073741435
                 || v15 == -1073741496
                 || (v20 = v15 + 1073741667, (unsigned int)v20 <= 0x23) && (v21 = 0x800000041LL, _bittest64(&v21, v20))
                 || v15 + 1073741811 <= 0x15 && (v22 = 2097219, _bittest(&v22, v15 + 1073741811))
                 || v15 == -2147483626
                 || v15 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v27 = v38;
          if ( NtfsStatusDebugFlags
            && (((v38 - 294) & 0xFFFFFFFA) != 0 || v38 == 295)
            && v38 < 0xFFFFFFED
            && v38 != -1073741608
            && v38 != -1073741802
            && v38 + 2147483643 > 1
            && v38 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v38, 3605162LL);
          }
          NtfsRaiseStatusInternal((__int64)a1, v27, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v28 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v38 = v28;
        a1[1] &= ~0x200u;
        if ( v28 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (a1[4] & 0x100000) == 0 )
          {
            *(_DWORD *)v34 = v28;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_f29d8fbf54c63c53f8076eb5481b037c_Traceguids,
              "TxfClearDir",
              *(_QWORD *)v34,
              FileObject);
          }
          v29 = v38;
          if ( NtfsStatusDebugFlags
            && (((v38 - 294) & 0xFFFFFFFA) != 0 || v38 == 295)
            && v38 < 0xFFFFFFED
            && v38 != -1073741608
            && v38 != -1073741802
            && v38 + 2147483643 > 1
            && v38 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v38, 3605193LL);
          }
          NtfsRaiseStatusInternal((__int64)a1, v29, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v13 = (_QWORD *)*v13;
      v51 = v13;
      v10 = v39;
    }
    v8 = v36;
  }
  if ( !v9 )
    goto LABEL_70;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v39;
LABEL_70:
    v31 = &v39;
    if ( v10 == &v39 )
      break;
    v32 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v39 || (_QWORD *)v32[1] != v10 )
      __fastfail(3u);
    v39 = (_QWORD *)*v10;
    v32[1] = &v39;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v31) = ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v31) = ZwClose(InternalAttributeStream);
    a1[1] &= ~0x200u;
  }
  a1[107] &= 0xFFF7FFF7;
  return (int)v31;
}
