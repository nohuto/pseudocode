/*
 * XREFs of TxfClearDir @ 0x1C004FEF4
 * Callers:
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_sDq @ 0x1C004E7FC (WPP_SF_sDq.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     TxfIoCreateFile @ 0x1C01325B8 (TxfIoCreateFile.c)
 *     NtfsInitializeIndexContext @ 0x1C01D80B4 (NtfsInitializeIndexContext.c)
 */

int __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r12
  void *v9; // r13
  _QWORD *v10; // rdi
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdi
  unsigned int v14; // edi
  _DWORD *v15; // r8
  _QWORD *v16; // rsi
  unsigned int v17; // eax
  unsigned int v18; // edx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  unsigned __int8 *v26; // r12
  _QWORD *PoolWithTag; // rsi
  PVOID v28; // rax
  _QWORD *v29; // rax
  NTSTATUS v30; // r8d
  void *i; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  char v35[8]; // [rsp+20h] [rbp-2C8h]
  char v36; // [rsp+42h] [rbp-2A6h]
  char v37; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned int v39; // [rsp+48h] [rbp-2A0h]
  _QWORD *v40; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v41; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v44; // [rsp+70h] [rbp-278h]
  void *v45; // [rsp+78h] [rbp-270h]
  unsigned int v46; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  _DWORD *v48; // [rsp+90h] [rbp-258h]
  __int64 v49; // [rsp+98h] [rbp-250h]
  __int64 v50; // [rsp+A0h] [rbp-248h]
  _QWORD *v51; // [rsp+A8h] [rbp-240h]
  __int64 v52; // [rsp+B0h] [rbp-238h]
  _QWORD *v53; // [rsp+B8h] [rbp-230h]
  __int16 v54; // [rsp+C0h] [rbp-228h] BYREF
  __int16 v55; // [rsp+C2h] [rbp-226h]
  __int64 v56; // [rsp+C8h] [rbp-220h]
  __int64 v57; // [rsp+D0h] [rbp-218h]
  __int64 v58[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v59[17]; // [rsp+250h] [rbp-98h] BYREF

  v49 = a2;
  v48 = a1;
  v52 = a3;
  v53 = a4;
  InternalAttributeStream = 0LL;
  v45 = 0LL;
  v36 = 0;
  v8 = 0;
  v37 = 0;
  v9 = 0LL;
  v44 = 0LL;
  Handle = 0LL;
  a1[99] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v59, 0, sizeof(v59));
  LOBYTE(v59[16]) = 1;
  HIWORD(v59[16]) = 42;
  v41 = &v40;
  v10 = &v40;
  v40 = &v40;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v13 = v49;
      _InterlockedIncrement((volatile signed __int32 *)(v49 + 192));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 168), 0);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v13, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 192));
      InternalAttributeStream = v45;
      v9 = v44;
    }
    if ( !InternalAttributeStream )
    {
      LOBYTE(v12) = 2;
      LOBYTE(v11) = 1;
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((_DWORD)a1, a3, v11, v12, 0LL, 0LL);
      v45 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v58);
    FindFirstIndexEntry((int)a1, a3, (int)v59, (__int64)v58);
    v14 = 0;
    v46 = 0;
    while ( v14 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry((int)a1, a3, 1, (__int64)v58, v36, 0LL) )
      {
        v37 = 1;
        break;
      }
      v36 = 1;
      v57 = *(_QWORD *)(v58[38] + 24);
      v26 = (unsigned __int8 *)(v57 + 16);
      v50 = v57 + 16;
      if ( *(_BYTE *)(v57 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
        v44 = PoolWithTag;
        v28 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v26[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v28;
        memmove(v28, v26, 2LL * v26[64] + 66);
        v29 = v41;
        if ( *v41 != &v40 )
          __fastfail(3u);
        *PoolWithTag = &v40;
        PoolWithTag[1] = v29;
        *v29 = PoolWithTag;
        v41 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v44 = 0LL;
      }
      v46 = ++v14;
    }
    if ( a1[6] )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v58);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 168), 0);
    NtfsCleanupIrpContext((__int64)a1, 0, v15);
    v10 = v40;
    v16 = v40;
    v51 = v40;
    while ( v16 != &v40 )
    {
      v50 = v16[2];
      v55 = 2 * *(unsigned __int8 *)(v50 + 64);
      v54 = v55;
      v56 = v50 + 66;
      v17 = TxfIoCreateFile(a1, &v54, InternalAttributeStream, 0x200000LL);
      v18 = v17;
      v39 = v17;
      if ( v17 )
      {
        v19 = v17 + 1073741772;
        if ( (unsigned int)v19 > 0x22 || (v20 = 0x400000041LL, !_bittest64(&v20, v19)) )
        {
          if ( v18 == -1073741801
            || (v21 = v18 + 1073741697, (unsigned int)v21 <= 0x22) && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v18 == -1072037845
                 || v18 == -1073741202
                 || v18 == -1073741435
                 || v18 == -1073741496
                 || (v23 = v18 + 1073741667, (unsigned int)v23 <= 0x23) && (v24 = 0x800000041LL, _bittest64(&v24, v23))
                 || v18 + 1073741811 <= 0x15 && (v25 = 2097219, _bittest(&v25, v18 + 1073741811))
                 || v18 == -2147483626
                 || v18 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v39, 3605162LL);
          NtfsRaiseStatusInternal((__int64)a1, v39, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v30 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v39 = v30;
        a1[1] &= ~0x200u;
        if ( v30 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (a1[3] & 0x100000) == 0 )
          {
            *(_DWORD *)v35 = v30;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_acbd3c160b9d34a969aa3bd5f88602ba_Traceguids,
              "TxfClearDir",
              *(_QWORD *)v35,
              FileObject);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v39, 3605193LL);
          NtfsRaiseStatusInternal((__int64)a1, v39, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v16 = (_QWORD *)*v16;
      v51 = v16;
      v10 = v40;
    }
    v8 = v37;
  }
  if ( !v9 )
    goto LABEL_56;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v40;
LABEL_56:
    v32 = &v40;
    if ( v10 == &v40 )
      break;
    v33 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v40 || (_QWORD *)v33[1] != v10 )
      __fastfail(3u);
    v40 = (_QWORD *)*v10;
    v33[1] = &v40;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v32) = ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v32) = ZwClose(InternalAttributeStream);
    a1[1] &= ~0x200u;
  }
  a1[99] &= 0xFFF7FFF7;
  return (int)v32;
}
