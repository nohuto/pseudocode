/*
 * XREFs of TxfClearDir @ 0x1C0053D38
 * Callers:
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_sDq @ 0x1C00525B0 (WPP_SF_sDq.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     TxfIoCreateFile @ 0x1C0116B2C (TxfIoCreateFile.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeIndexContext @ 0x1C020B99C (NtfsInitializeIndexContext.c)
 */

int __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r12
  void *v9; // r13
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // edi
  _QWORD *v15; // rsi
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
  _QWORD *PoolWithTag; // rsi
  PVOID v27; // rax
  _QWORD *v28; // rax
  NTSTATUS v29; // r8d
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
  __int64 v48; // [rsp+98h] [rbp-250h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-248h]
  __int64 v50; // [rsp+A8h] [rbp-240h]
  __int64 v51; // [rsp+B0h] [rbp-238h]
  _QWORD *v52; // [rsp+B8h] [rbp-230h]
  __int64 v53; // [rsp+C0h] [rbp-228h]
  _QWORD *v54; // [rsp+C8h] [rbp-220h]
  __int64 v55; // [rsp+D0h] [rbp-218h]
  __int64 v56[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v57[17]; // [rsp+250h] [rbp-98h] BYREF

  v50 = a2;
  v47 = a1;
  v53 = a3;
  v54 = a4;
  InternalAttributeStream = 0LL;
  v44 = 0LL;
  memset(v56, 0, sizeof(v56));
  v35 = 0;
  v8 = 0;
  v36 = 0;
  v9 = 0LL;
  v43 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  Handle = 0LL;
  a1[107] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v57, 0, sizeof(v57));
  LOBYTE(v57[16]) = 1;
  HIWORD(v57[16]) = 42;
  v40 = &v39;
  v10 = &v39;
  v39 = &v39;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1, v11);
      v12 = v50;
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 192));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 168), 0);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v12, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 192));
      InternalAttributeStream = v44;
      v9 = v43;
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((int)a1, 0LL, 0LL);
      v44 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v56);
    FindFirstIndexEntry((int)a1, a3, (int)v57, (__int64)v56);
    v14 = 0;
    v45 = 0;
    while ( v14 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry((int)a1, a3, 1, (__int64)v56, v35, 0LL) )
      {
        v36 = 1;
        break;
      }
      v35 = 1;
      v55 = *(_QWORD *)(v56[38] + 24);
      v25 = (unsigned __int8 *)(v55 + 16);
      v51 = v55 + 16;
      if ( *(_BYTE *)(v55 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
        v43 = PoolWithTag;
        v27 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v25[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v27;
        memmove(v27, v25, 2LL * v25[64] + 66);
        v28 = v40;
        if ( *v40 != &v39 )
          __fastfail(3u);
        *PoolWithTag = &v39;
        PoolWithTag[1] = v28;
        *v28 = PoolWithTag;
        v40 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v43 = 0LL;
      }
      v45 = ++v14;
    }
    if ( a1[6] )
      NtfsCheckpointCurrentTransaction(a1, v13);
    NtfsCleanupIndexContext(a1, v56);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 168), 0);
    NtfsCleanupIrpContext((__int64)a1, 0);
    v10 = v39;
    v15 = v39;
    v52 = v39;
    while ( v15 != &v39 )
    {
      v51 = v15[2];
      WORD1(v48) = 2 * *(unsigned __int8 *)(v51 + 64);
      LOWORD(v48) = WORD1(v48);
      v49 = v51 + 66;
      v16 = TxfIoCreateFile(a1, &v48, InternalAttributeStream, 0x200000LL);
      v17 = v16;
      v38 = v16;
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v38, 3605162LL);
          NtfsRaiseStatusInternal((__int64)a1, v38, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v29 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v38 = v29;
        a1[1] &= ~0x200u;
        if ( v29 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (a1[4] & 0x100000) == 0 )
          {
            *(_DWORD *)v34 = v29;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_acbd3c160b9d34a969aa3bd5f88602ba_Traceguids,
              (const struct _MCGEN_TRACE_CONTEXT *)"TxfClearDir",
              *(_QWORD *)v34,
              FileObject);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v38, 3605193LL);
          NtfsRaiseStatusInternal((__int64)a1, v38, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v15 = (_QWORD *)*v15;
      v52 = v15;
      v10 = v39;
    }
    v8 = v36;
  }
  if ( !v9 )
    goto LABEL_56;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v39;
LABEL_56:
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
