/*
 * XREFs of TxfRedoCreateNewFile @ 0x1C0270280
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0163EB8 (TxfAddTxfFileIdInternal.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0260AB0 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0260DE4 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0265F70 (TxfOpenByNameInParentWithHandle.c)
 */

void __fastcall TxfRedoCreateNewFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  __int64 v8; // r14
  __int64 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // r12d
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  char matched; // al
  int v21; // ecx
  const char *v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ebx
  HANDLE *v31; // rbx
  NTSTATUS v32; // eax
  int FileAttributes; // [rsp+28h] [rbp-110h]
  ULONG CreateOptions; // [rsp+40h] [rbp-F8h]
  void *v35; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v37; // [rsp+98h] [rbp-A0h] BYREF
  __int64 *v38; // [rsp+A8h] [rbp-90h]
  __int16 v39; // [rsp+B0h] [rbp-88h]
  __int16 v40; // [rsp+B2h] [rbp-86h]
  __int64 v41; // [rsp+B8h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-48h] BYREF
  NTSTATUS Status; // [rsp+148h] [rbp+10h]
  PVOID Object; // [rsp+150h] [rbp+18h] BYREF
  CLFS_LSN *plsn2; // [rsp+158h] [rbp+20h]

  plsn2 = a4;
  v8 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Object = 0LL;
  v38 = *(__int64 **)(a2 + 208);
  v9 = v38;
  v37 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(v38[3] + 472));
  v10 = *(_QWORD *)(a3 + 8);
  if ( v38[86] < v10 )
    v38[86] = v10;
  ExReleaseFastMutex((PFAST_MUTEX)(v9[3] + 472));
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v35, &v36) >= 0 )
  {
    v11 = *(_QWORD *)(v36 + 24);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v35,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            FileAttributes,
            FileHandle,
            &Object);
    NtfsAcquireSharedVcb(a1, v9[2], 1);
    if ( Object )
    {
      v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 168LL);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
    v13 = TxfComputeChildOpenResultCode(
            v12,
            (const CLFS_LSN *)v8,
            *(const CLFS_LSN **)(v11 + 168),
            (_QWORD *)(a3 + 8),
            plsn2);
    v14 = v13;
    if ( (unsigned __int16)v13 == 0x2000 )
    {
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
    }
    else
    {
      matched = TxfGenericCCORCTableMatchColumns((_QWORD *)TxfData + 16, (unsigned __int16)v13, 6u, (v13 >> 15) & 6);
      if ( (matched & 1) != 0 )
      {
        v21 = v12;
        if ( v14 )
          v21 = v14;
        v22 = "CCORC";
        if ( !v14 )
          v22 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28328, v22, v21);
        if ( v12 == -1073741801
          || (v23 = (unsigned int)(v12 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v25 = (unsigned int)(v12 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3239593LL);
      }
      else if ( (matched & 6) != 0 )
      {
        if ( (matched & 2) != 0 )
        {
          NtfsReleaseVcb(a1, v9[2]);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
          WORD1(v37) = 2 * *(_WORD *)(a3 + 112);
          LOWORD(v37) = WORD1(v37);
          if ( WORD1(v37) )
            v28 = a3 + *(unsigned __int16 *)(a3 + 114);
          else
            v28 = 0LL;
          *((_QWORD *)&v37 + 1) = v28;
          v40 = 2 * *(_WORD *)(a3 + 116);
          v39 = v40;
          if ( v40 )
            v29 = a3 + *(unsigned __int16 *)(a3 + 118);
          else
            v29 = 0LL;
          v41 = v29;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v35;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&v37;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.SecurityDescriptor = (PVOID)(a3 + *(unsigned int *)(a3 + 188));
          v30 = ((*(_BYTE *)(a3 + 196) & 1) != 0 ? 1 : 64) | 0x200000;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          CreateOptions = v30;
          v31 = FileHandle;
          v32 = IoCreateFileSpecifyDeviceObjectHint(
                  FileHandle,
                  0xE0100u,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  *(_DWORD *)(a3 + 184),
                  0,
                  2u,
                  CreateOptions,
                  0LL,
                  0,
                  CreateFileTypeNone,
                  0LL,
                  0x900u,
                  *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 8LL));
          Status = v32;
          if ( v32 == -1073741771 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              28427,
              "Status",
              -1073741771);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3239697LL);
            ExRaiseStatus(-1073741566);
          }
          if ( v32 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v32 < 0xFFFFFFED
              && v32 != -1073741802
              && (unsigned int)(v32 + 2147483643) > 1
              && v32 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v32, 3239706LL);
            }
            ExRaiseStatus(Status);
          }
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ObReferenceObjectByHandle(*v31, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
          ObfDereferenceObject(Object);
          v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 168LL);
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(v8 + 96), 0);
          NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
          NtfsAcquireExclusiveScbEx(a1, v11, 0);
        }
        *(_OWORD *)(v8 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v8 + 144) = *(_OWORD *)(a3 + 136);
        *(_OWORD *)(v8 + 160) = *(_OWORD *)(a3 + 152);
        *(_QWORD *)(v8 + 176) = *(_QWORD *)(a3 + 168);
        NtfsAcquireExclusiveScbEx(a1, v9[10], 0);
        TxfAddTxfFileIdInternal(a1, v8, v11, (_QWORD *)(a3 + 8), 1, (__int64)plsn2, 0LL);
      }
    }
    NtfsReleaseVcb(a1, v9[2]);
  }
}
