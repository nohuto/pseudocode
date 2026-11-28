/*
 * XREFs of TxfClearDir @ 0x1C00541F8
 * Callers:
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_sDq @ 0x1C0052A8C (WPP_SF_sDq.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     NtfsInitializeIndexContext @ 0x1C01F94D8 (NtfsInitializeIndexContext.c)
 */

int __fastcall TxfClearDir(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r12
  void *v9; // r13
  _QWORD *v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // edi
  _QWORD *v13; // rsi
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
  _QWORD *PoolWithTag; // rsi
  PVOID v25; // rax
  _QWORD *v26; // rax
  NTSTATUS v27; // r8d
  void *i; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  char v32[8]; // [rsp+20h] [rbp-2C8h]
  char v33; // [rsp+42h] [rbp-2A6h]
  char v34; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned int v36; // [rsp+48h] [rbp-2A0h]
  _QWORD *v37; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v38; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v41; // [rsp+70h] [rbp-278h]
  void *v42; // [rsp+78h] [rbp-270h]
  unsigned int v43; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  __int64 v45; // [rsp+90h] [rbp-258h]
  __int64 v46; // [rsp+98h] [rbp-250h]
  __int64 v47; // [rsp+A0h] [rbp-248h]
  _QWORD *v48; // [rsp+A8h] [rbp-240h]
  __int64 v49; // [rsp+B0h] [rbp-238h]
  _QWORD *v50; // [rsp+B8h] [rbp-230h]
  __int16 v51; // [rsp+C0h] [rbp-228h] BYREF
  __int16 v52; // [rsp+C2h] [rbp-226h]
  __int64 v53; // [rsp+C8h] [rbp-220h]
  __int64 v54; // [rsp+D0h] [rbp-218h]
  __int64 v55[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v56[17]; // [rsp+250h] [rbp-98h] BYREF

  v46 = a2;
  v45 = a1;
  v49 = a3;
  v50 = a4;
  InternalAttributeStream = 0LL;
  v42 = 0LL;
  v33 = 0;
  v8 = 0;
  v34 = 0;
  v9 = 0LL;
  v41 = 0LL;
  Handle = 0LL;
  *(_DWORD *)(a1 + 396) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v56, 0, sizeof(v56));
  LOBYTE(v56[16]) = 1;
  HIWORD(v56[16]) = 42;
  v38 = &v37;
  v10 = &v37;
  v37 = &v37;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v11 = v46;
      _InterlockedIncrement((volatile signed __int32 *)(v46 + 192));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
      InternalAttributeStream = v42;
      v9 = v41;
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
      v42 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v55);
    FindFirstIndexEntry(a1, a3, (int)v56, (__int64)v55);
    v12 = 0;
    v43 = 0;
    while ( v12 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 1, (__int64)v55, v33, 0LL) )
      {
        v34 = 1;
        break;
      }
      v33 = 1;
      v54 = *(_QWORD *)(v55[38] + 24);
      v23 = (unsigned __int8 *)(v54 + 16);
      v47 = v54 + 16;
      if ( *(_BYTE *)(v54 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
        v41 = PoolWithTag;
        v25 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v23[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v25;
        memmove(v25, v23, 2LL * v23[64] + 66);
        v26 = v38;
        if ( *v38 != &v37 )
          __fastfail(3u);
        *PoolWithTag = &v37;
        PoolWithTag[1] = v26;
        *v26 = PoolWithTag;
        v38 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v41 = 0LL;
      }
      v43 = ++v12;
    }
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v55);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsCleanupIrpContext(a1, 0);
    v10 = v37;
    v13 = v37;
    v48 = v37;
    while ( v13 != &v37 )
    {
      v47 = v13[2];
      v52 = 2 * *(unsigned __int8 *)(v47 + 64);
      v51 = v52;
      v53 = v47 + 66;
      v14 = TxfIoCreateFile(a1, &v51, InternalAttributeStream, 0x200000LL);
      v15 = v14;
      v36 = v14;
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v36, 3605162LL);
          NtfsRaiseStatusInternal(a1, v36, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v27 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v36 = v27;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v27 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            *(_DWORD *)v32 = v27;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_acbd3c160b9d34a969aa3bd5f88602ba_Traceguids,
              (const struct _MCGEN_TRACE_CONTEXT *)"TxfClearDir",
              *(_QWORD *)v32,
              FileObject);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v36, 3605193LL);
          NtfsRaiseStatusInternal(a1, v36, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v13 = (_QWORD *)*v13;
      v48 = v13;
      v10 = v37;
    }
    v8 = v34;
  }
  if ( !v9 )
    goto LABEL_56;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v37;
LABEL_56:
    v29 = &v37;
    if ( v10 == &v37 )
      break;
    v30 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v37 || (_QWORD *)v30[1] != v10 )
      __fastfail(3u);
    v37 = (_QWORD *)*v10;
    v30[1] = &v37;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v29) = ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v29) = ZwClose(InternalAttributeStream);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 396) &= 0xFFF7FFF7;
  return (int)v29;
}
