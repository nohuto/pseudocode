/*
 * XREFs of TxfCleanTxfDir @ 0x1C0184768
 * Callers:
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C022A0FC (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0142180 (TxfOpenByNameInTxfSubdir.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C022B410 (TxfConvertMungedNameToTxfFileId.c)
 */

int __fastcall TxfCleanTxfDir(_DWORD *a1, __int64 a2)
{
  __int64 v3; // r15
  char v4; // r14
  char v5; // di
  _QWORD *v6; // rbx
  unsigned int v7; // edi
  _QWORD *v8; // r14
  unsigned __int8 *v9; // r14
  int v10; // eax
  int v11; // r13d
  unsigned __int8 v12; // cl
  _QWORD *PoolWithTag; // rbx
  PVOID v14; // rax
  _QWORD *v15; // rax
  unsigned int v16; // r9d
  unsigned int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rbx
  NTSTATUS v20; // eax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  int v24; // [rsp+20h] [rbp-2B8h]
  int v25; // [rsp+28h] [rbp-2B0h]
  char v26; // [rsp+40h] [rbp-298h]
  char v27; // [rsp+44h] [rbp-294h]
  char FileInformation[3]; // [rsp+45h] [rbp-293h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-290h]
  _QWORD *P; // [rsp+50h] [rbp-288h] BYREF
  _QWORD **p_P; // [rsp+58h] [rbp-280h]
  char v32; // [rsp+60h] [rbp-278h]
  char v33; // [rsp+61h] [rbp-277h]
  HANDLE Handle; // [rsp+68h] [rbp-270h] BYREF
  __int64 v35; // [rsp+70h] [rbp-268h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-260h]
  _QWORD *v37; // [rsp+80h] [rbp-258h]
  __int16 v38; // [rsp+88h] [rbp-250h] BYREF
  __int16 v39; // [rsp+8Ah] [rbp-24Eh]
  __int64 v40; // [rsp+90h] [rbp-248h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-240h]
  _DWORD *v42; // [rsp+A0h] [rbp-238h]
  __int64 v43; // [rsp+A8h] [rbp-230h]
  __int64 v44; // [rsp+B0h] [rbp-228h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-220h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-218h]
  __int64 v47; // [rsp+C8h] [rbp-210h]
  char v48[16]; // [rsp+D0h] [rbp-208h] BYREF
  __int64 v49[46]; // [rsp+E0h] [rbp-1F8h] BYREF
  int v50[20]; // [rsp+250h] [rbp-88h] BYREF

  v43 = a2;
  v42 = a1;
  v3 = *(_QWORD *)(a2 + 80);
  v47 = v3;
  v4 = 0;
  v26 = 0;
  v5 = 0;
  v27 = 0;
  v37 = 0LL;
  Handle = 0LL;
  v35 = 0LL;
  a1[99] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v50, 0, 0x44uLL);
  LOBYTE(v50[16]) = 1;
  HIWORD(v50[16]) = 42;
  p_P = &P;
  v6 = &P;
  P = &P;
  while ( !v5 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v3 + 168), v3, 0);
    memset(v49, 0, sizeof(v49));
    v49[12] = (__int64)&v49[14];
    LOWORD(v49[41]) = 3;
    FindFirstIndexEntry(a1, v3, (__int64)v50, (__int64)v49);
    v7 = 0;
    v36 = 0;
    while ( v7 < 0x64 )
    {
      if ( !FindNextIndexEntry((__int64)a1, v3, (__int64)v50, 1, 1u, (__int64)v49, v4, 0LL) )
      {
        v27 = 1;
        v32 = 1;
        break;
      }
      v26 = 1;
      v33 = 1;
      v9 = (unsigned __int8 *)(*(_QWORD *)(v49[38] + 24) + 16LL);
      v39 = 2 * *(unsigned __int8 *)(*(_QWORD *)(v49[38] + 24) + 80LL);
      v38 = v39;
      v40 = (__int64)(v9 + 66);
      v10 = TxfConvertMungedNameToTxfFileId(0LL, &v38, 0LL);
      v11 = v10;
      v12 = v9[65];
      if ( (v12 || v10) && (v12 == 1 || v10 && v12 != 2) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
        v37 = PoolWithTag;
        v14 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v9[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v14;
        memmove(v14, v9, 2LL * v9[64] + 66);
        *((_BYTE *)PoolWithTag + 24) = v11 == 0;
        v15 = p_P;
        if ( *p_P != &P )
          __fastfail(3u);
        *PoolWithTag = &P;
        PoolWithTag[1] = v15;
        *v15 = PoolWithTag;
        p_P = (_QWORD **)PoolWithTag;
        v36 = ++v7;
        v37 = 0LL;
      }
      v4 = 1;
    }
    if ( a1[5] )
      NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsCleanupIndexContext((__int64)a1, (__int64)v49);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v3 + 168), 0);
    v6 = P;
    v8 = P;
    while ( v8 != &P )
    {
      v46 = v8[2];
      v16 = (unsigned __int16)(2 * *(unsigned __int8 *)(v46 + 64));
      v39 = v16;
      v38 = v16;
      v40 = v46 + 66;
      v17 = TxfOpenByNameInTxfSubdir((__int64)a1, v43, v46 + 66, v16 >> 1, v24, v25, &Handle);
      v29 = v17;
      if ( v17 )
      {
        if ( v17 != -1073741766 && v17 != -1073741772 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 3345708LL);
          NtfsRaiseStatusInternal((__int64)a1, v29, 0, 0, 3345708LL);
        }
      }
      else
      {
        NtfsDecodeFileObject((__int64)a1, (__int64)FileObject, (__int64)v48, &v35, (__int64)&v44, (__int64)&v45, 1);
        if ( *((_BYTE *)v8 + 24) )
        {
          v18 = v35;
          NtfsAcquireExclusiveFcb((__int64)a1, v35, v44, 0);
          v19 = *(_QWORD *)(v45 + 72);
          NtfsRemoveLinkViaFlags((__int64)a1, v18, v3, 2, 0LL, 0LL);
          NtfsUpdateFileNameFlags((int)a1, v46, 0);
          NtfsCheckpointCurrentTransaction((__int64)a1);
          *(_BYTE *)(*(_QWORD *)(v19 + 192) + 65LL) = 0;
          NtfsReleaseFcbEx((__int64)a1, v18, 0);
        }
        else
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          a1[1] |= 0x200u;
          v20 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
          v29 = v20;
          a1[1] &= ~0x200u;
          if ( v20 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 3345794LL);
            NtfsRaiseStatusInternal((__int64)a1, v29, 0, 0, 3345794LL);
          }
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v8 = (_QWORD *)*v8;
      v6 = P;
    }
    v5 = v27;
    v4 = v26;
  }
  while ( 1 )
  {
    v21 = &P;
    if ( v6 == &P )
      break;
    v22 = (_QWORD *)*v6;
    if ( (_QWORD **)v6[1] != &P || (_QWORD *)v22[1] != v6 )
      __fastfail(3u);
    P = (_QWORD *)*v6;
    v22[1] = &P;
    ExFreePoolWithTag((PVOID)v6[2], 0);
    ExFreePoolWithTag(v6, 0);
    v6 = P;
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v21) = ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  a1[99] &= 0xFFF7FFF7;
  return (int)v21;
}
