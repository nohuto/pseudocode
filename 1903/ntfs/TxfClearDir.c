/*
 * XREFs of TxfClearDir @ 0x1C00542F8
 * Callers:
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_sDq @ 0x1C0052B70 (WPP_SF_sDq.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeIndexContext @ 0x1C020C108 (NtfsInitializeIndexContext.c)
 */

int __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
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
  _DWORD *v45; // [rsp+90h] [rbp-258h]
  __int64 v46; // [rsp+98h] [rbp-250h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-248h]
  __int64 v48; // [rsp+A8h] [rbp-240h]
  __int64 v49; // [rsp+B0h] [rbp-238h]
  _QWORD *v50; // [rsp+B8h] [rbp-230h]
  __int64 v51; // [rsp+C0h] [rbp-228h]
  _QWORD *v52; // [rsp+C8h] [rbp-220h]
  __int64 v53; // [rsp+D0h] [rbp-218h]
  __int64 v54[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v55[17]; // [rsp+250h] [rbp-98h] BYREF

  v48 = a2;
  v45 = a1;
  v51 = a3;
  v52 = a4;
  InternalAttributeStream = 0LL;
  v42 = 0LL;
  memset(v54, 0, sizeof(v54));
  v33 = 0;
  v8 = 0;
  v34 = 0;
  v9 = 0LL;
  v41 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  Handle = 0LL;
  a1[107] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v55, 0, sizeof(v55));
  LOBYTE(v55[16]) = 1;
  HIWORD(v55[16]) = 42;
  v38 = &v37;
  v10 = &v37;
  v37 = &v37;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v11 = v48;
      _InterlockedIncrement((volatile signed __int32 *)(v48 + 192));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 168), 0);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v11, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
      InternalAttributeStream = v42;
      v9 = v41;
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((_DWORD)a1, 0LL, 0LL);
      v42 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v54);
    FindFirstIndexEntry((int)a1, a3, (int)v55, (__int64)v54);
    v12 = 0;
    v43 = 0;
    while ( v12 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry((int)a1, a3, 1, (__int64)v54, v33, 0LL) )
      {
        v34 = 1;
        break;
      }
      v33 = 1;
      v53 = *(_QWORD *)(v54[38] + 24);
      v23 = (unsigned __int8 *)(v53 + 16);
      v49 = v53 + 16;
      if ( *(_BYTE *)(v53 + 81) != 2 )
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
    if ( a1[5] )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v54);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 168), 0);
    NtfsCleanupIrpContext((__int64)a1, 0);
    v10 = v37;
    v13 = v37;
    v50 = v37;
    while ( v13 != &v37 )
    {
      v49 = v13[2];
      WORD1(v46) = 2 * *(unsigned __int8 *)(v49 + 64);
      LOWORD(v46) = WORD1(v46);
      v47 = v49 + 66;
      v14 = TxfIoCreateFile(a1, &v46, InternalAttributeStream, 0x200000LL);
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
            NtfsStatusTraceAndDebugInternal((__int64)a1, v36, 3605162LL);
          NtfsRaiseStatusInternal((__int64)a1, v36, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v27 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v36 = v27;
        a1[1] &= ~0x200u;
        if ( v27 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (a1[3] & 0x100000) == 0 )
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
            NtfsStatusTraceAndDebugInternal((__int64)a1, v36, 3605193LL);
          NtfsRaiseStatusInternal((__int64)a1, v36, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v13 = (_QWORD *)*v13;
      v50 = v13;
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
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v29) = ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v29) = ZwClose(InternalAttributeStream);
    a1[1] &= ~0x200u;
  }
  a1[107] &= 0xFFF7FFF7;
  return (int)v29;
}
