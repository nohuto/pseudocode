/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C0232C3C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002C968 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C00557E4 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02392D0 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, CLFS_LSN *a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v7; // r15
  ULONG v8; // esi
  __int64 v9; // rdi
  CLFS_RECORD_INDEX idxRecord; // edx
  __int64 *v11; // rbx
  unsigned int i; // ecx
  __int64 v13; // rdx
  unsigned int v14; // esi
  LARGE_INTEGER v15; // rcx
  unsigned int j; // edx
  char v17; // al
  __int64 v18; // r10
  __int64 k; // rdx
  signed __int64 v20; // rdx
  signed __int64 v21; // rdi
  int v22; // r8d
  signed __int64 v23; // rdx
  bool v24; // zf
  signed __int64 v25; // rsi
  __int64 v26; // r14
  __int64 v27; // rsi
  int v28; // edi
  __int64 *v29; // r9
  unsigned int m; // edx
  char v31; // si
  _DWORD *PoolWithTag; // rax
  _DWORD *v33; // r15
  unsigned int v34; // ecx
  unsigned int v35; // edx
  ULONG v36; // r12d
  ULONG v37; // r14d
  NTSTATUS *v38; // rbx
  BOOLEAN v39; // al
  struct _ERESOURCE *v40; // rcx
  CLFS_LSN v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  _QWORD *v44; // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rbx
  _QWORD *v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rsi
  __int64 v50; // rcx
  __int64 v51; // rdx
  _QWORD *v52; // rax
  _QWORD *v53; // rcx
  _QWORD *v54; // rdx
  char v55; // [rsp+50h] [rbp-E8h]
  BOOLEAN v56; // [rsp+52h] [rbp-E6h]
  int Status; // [rsp+54h] [rbp-E4h]
  char v58; // [rsp+58h] [rbp-E0h]
  __int64 v59; // [rsp+60h] [rbp-D8h]
  int v60; // [rsp+6Ch] [rbp-CCh]
  PVOID v61; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD *ullOffset; // [rsp+78h] [rbp-C0h]
  __int64 *v63; // [rsp+80h] [rbp-B8h]
  PVOID P; // [rsp+88h] [rbp-B0h]
  unsigned int v65; // [rsp+90h] [rbp-A8h]
  int v66; // [rsp+94h] [rbp-A4h]
  PVOID Src; // [rsp+98h] [rbp-A0h] BYREF
  LARGE_INTEGER v68; // [rsp+A0h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v70; // [rsp+B0h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp-80h] BYREF
  _DWORD *v72; // [rsp+C0h] [rbp-78h]
  _QWORD v73[2]; // [rsp+C8h] [rbp-70h] BYREF
  CLFS_WRITE_ENTRY v74; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v75; // [rsp+E8h] [rbp-50h]
  unsigned int v76; // [rsp+F0h] [rbp-48h]
  __int64 v77[8]; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v81; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  va_list va1; // [rsp+168h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v81 = va_arg(va1, _QWORD);
  Src = 0LL;
  v55 = 0;
  Bcb = 0LL;
  v60 = 0;
  v56 = 0;
  v59 = 0LL;
  v7 = a3 + 128;
  v70 = 0LL;
  ullOffset = (_QWORD *)a2[26].ullOffset;
  v73[1] = ullOffset;
  v63 = ullOffset + 35;
  v8 = *(_DWORD *)(a3 + 152) << 12;
  v9 = *(unsigned int *)(a3 + 160);
  v68.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v81) = 0;
  v58 = 0;
  P = 0LL;
  v72 = 0LL;
  Status = TxfOpenFileCheckId(
             a1,
             a2,
             a3,
             (__int64 *)(a3 + 80),
             (unsigned __int16 *)(a3 + 96),
             2,
             0,
             (__int64 *)va,
             v77,
             v73);
  if ( Status >= 0 && !(_BYTE)v81 )
  {
    v59 = *(_QWORD *)(v73[0] + 24LL);
    if ( (*(_BYTE *)a3 & 0x40) == 0
      || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v73[0] + 24LL) + 168LL) + 256LL)) )
    {
      v60 = NtfsAcquireScbPagingResourceExclusive(a1, v59, 1u);
      idxRecord = a2[2].offset.idxRecord;
      if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (idxRecord & 8) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v59 + 512) + 24LL) |= 0x400u;
        idxRecord = a2[2].offset.idxRecord;
      }
      if ( (idxRecord & 0x20) != 0 )
      {
        TxfRebuildTxfStructuresForRecovery(a1, v59, a2, 0LL);
        idxRecord = a2[2].offset.idxRecord;
      }
      if ( (idxRecord & 0x1000) != 0 )
      {
        v58 = 1;
        Status = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v59, v7);
        goto LABEL_88;
      }
      v11 = v63;
      v56 = NtfsAcquireScbPagingResourceShared(a1, *v63);
      for ( i = 0; ; ++i )
      {
        v65 = i;
        if ( i >= 2 )
          break;
        v13 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v13 || v13 == *(_QWORD *)(*v63 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*v63 + 168);
          break;
        }
      }
      v55 = 1;
      if ( FileOffset.QuadPart + v8 > *(_QWORD *)(*v11 + 40) )
      {
        v55 = 0;
LABEL_88:
        v26 = 0x408000001LL;
        v28 = 2097219;
        v27 = 0x800000041LL;
        goto LABEL_89;
      }
      CcMapData(*(PFILE_OBJECT *)(*v11 + 264), &FileOffset, v8, 0x41u, &Bcb, &Src);
      v14 = v9;
      v15 = *(LARGE_INTEGER *)(v59 + 32);
      if ( (unsigned __int64)(v68.QuadPart + v9) > v15.QuadPart )
      {
        if ( v68.QuadPart < v15.QuadPart )
        {
          LODWORD(v9) = v15.LowPart - v68.LowPart;
          v14 = v15.LowPart - v68.LowPart;
        }
        else
        {
          v55 = 0;
          LODWORD(v9) = 0;
          v14 = 0;
        }
      }
      for ( j = 0; j < v14; j += 512 )
      {
        v17 = v55;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)j >> 1)) != *(_WORD *)(v7 + 28) )
          v17 = 0;
        v55 = v17;
      }
      if ( !v55 )
        goto LABEL_88;
      NtfsCreateInternalAttributeStream(a1, v59, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v59 + 264), &v68, v9, 0, 0x43u, &v70, &v61);
      memmove(v61, Src, v14);
      v18 = 0LL;
      for ( k = 0LL; ; k = (unsigned int)(k + 512) )
      {
        v66 = v18;
        if ( (unsigned int)k >= v14 )
          break;
        if ( v14 - (unsigned int)k <= 1 )
        {
          if ( P )
            *((_BYTE *)P + 2 * v18) = *((_BYTE *)v61 + k);
          *((_BYTE *)v61 + k) = *(_BYTE *)(v7 + 2 * v18 + 36);
        }
        else
        {
          if ( P )
            *((_WORD *)P + v18) = *((_WORD *)v61 + ((unsigned __int64)(unsigned int)k >> 1));
          *((_WORD *)v61 + ((unsigned __int64)(unsigned int)k >> 1)) = *(_WORD *)(v7 + 2 * v18 + 36);
        }
        v18 = (unsigned int)(v18 + 1);
      }
      v20 = ((unsigned int)v9 + v68.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v21 = *(_QWORD *)(v59 + 32);
      if ( v20 <= v21 )
        v21 = v20;
      if ( *(_QWORD *)(v59 + 40) >= v21 )
        goto LABEL_88;
      *(_DWORD *)(*(_QWORD *)(v59 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v59 + 512) + 24LL);
      if ( (*(_DWORD *)(v59 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3240588LL);
      v22 = *(_DWORD *)(v59 + 184);
      if ( (v22 & 0x20000) != 0 )
      {
        v23 = *(_QWORD *)(v59 + 448);
        if ( v23 < v21 )
        {
          v24 = (*(_DWORD *)(v59 + 184) & 0x200) == 0;
          goto LABEL_60;
        }
        if ( *(_QWORD *)(v59 + 40) > v21 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v59 + 272) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v25 < v23 )
            {
              if ( (v22 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3240588LL);
              *(_QWORD *)(v59 + 448) = v25;
            }
            goto LABEL_64;
          }
          if ( (v22 & 0x200) == 0 )
            goto LABEL_63;
          v24 = v23 == v21;
LABEL_60:
          if ( !v24 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3240588LL);
LABEL_63:
          *(_QWORD *)(v59 + 448) = v21;
        }
      }
LABEL_64:
      *(_QWORD *)(v59 + 40) = v21;
      *(_QWORD *)(*(_QWORD *)(v59 + 512) + 96LL) = v21;
      *(_QWORD *)(*(_QWORD *)(v59 + 512) + 104LL) = *(_QWORD *)(v59 + 32);
      *(_DWORD *)(*(_QWORD *)(v59 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v59 + 512) + 24LL);
      goto LABEL_88;
    }
LABEL_87:
    Status = 0;
    goto LABEL_88;
  }
  if ( (a2[2].offset.idxRecord & 0x10) == 0 )
    goto LABEL_87;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28885, "Status", Status);
  v26 = 0x408000001LL;
  if ( Status == -1073741801 || (unsigned int)(Status + 1073741697) <= 0x22 && _bittest64(&v26, Status + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v27 = 0x800000041LL;
    v28 = 2097219;
    goto LABEL_84;
  }
  if ( Status == -1072037845 || Status == -1073741202 || Status == -1073741435 || Status == -1073741496 )
  {
    v27 = 0x800000041LL;
  }
  else
  {
    v27 = 0x800000041LL;
    if ( (unsigned int)(Status + 1073741667) > 0x23 || !_bittest64(&v27, Status + 1073741667) )
    {
      v28 = 2097219;
      if ( ((unsigned int)(Status + 1073741811) > 0x15 || !_bittest(&v28, Status + 1073741811))
        && Status != -2147483626
        && Status != -1072037841 )
      {
        goto LABEL_84;
      }
      goto LABEL_82;
    }
  }
  v28 = 2097219;
LABEL_82:
  ++*((_DWORD *)TxfData + 4);
LABEL_84:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3240150LL);
  Status = -1073741566;
LABEL_89:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v70 )
    CcUnpinData(v70);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v60 )
    ExReleaseResourceLite(*(PERESOURCE *)(v59 + 16));
  if ( v56 )
  {
    v29 = v63;
    if ( a1 )
    {
      for ( m = 0; m < 2; ++m )
      {
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*v29 + 168) )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v29 + 16));
  }
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    if ( Status < 0 || !v58 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29505, "Status", Status);
      if ( Status == -1073741801 || (unsigned int)(Status + 1073741697) <= 0x22 && _bittest64(&v26, Status + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( Status == -1072037845
             || Status == -1073741202
             || Status == -1073741435
             || Status == -1073741496
             || (unsigned int)(Status + 1073741667) <= 0x23 && _bittest64(&v27, Status + 1073741667)
             || (unsigned int)(Status + 1073741811) <= 0x15 && _bittest(&v28, Status + 1073741811)
             || Status == -2147483626
             || Status == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3240771LL);
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v55 )
    {
      v49 = ullOffset;
      KeWaitForSingleObject((PVOID)(ullOffset[3] + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 120LL) = *a4;
        v50 = *(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 104LL;
        v51 = *(_QWORD *)v50;
        v52 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50
          || *v52 != v50
          || (*v52 = v51,
              *(_QWORD *)(v51 + 8) = v52,
              v53 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 104LL),
              v54 = (_QWORD *)v49[80],
              (_QWORD *)*v54 != v49 + 79) )
        {
          __fastfail(3u);
        }
        *v53 = v49 + 79;
        v53[1] = v54;
        *v54 = v53;
        v49[80] = v53;
      }
      KeReleaseMutex((PRKMUTEX)(v49[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 136LL));
    }
  }
  else
  {
    v31 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x31667854u);
    v33 = PoolWithTag;
    v72 = PoolWithTag;
    v34 = *(_DWORD *)(a3 + 64);
    if ( v34 > 0xB4 )
      v34 = 180;
    memmove(PoolWithTag, (const void *)a3, v34);
    v74.Buffer = v33;
    v74.ByteLength = 180;
    v35 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v36 = 1;
    if ( v35 > 0xB4 )
    {
      v75 = a3 + 180;
      v76 = v35 - 180;
      v36 = 2;
    }
    v33[28] = 0;
    *(_WORD *)v33 = 65;
    v37 = ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4;
    v38 = (NTSTATUS *)v59;
    if ( v59 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 136LL), 1u);
      v39 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 120LL));
      v40 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 136LL);
      v38 = 0LL;
      if ( v39 )
      {
        ExReleaseResourceLite(v40);
        KeWaitForSingleObject((PVOID)(ullOffset[3] + 856LL), Executive, 0, 0, 0LL);
        v31 = 1;
      }
      else
      {
        ExReleaseResourceLite(v40);
      }
    }
    v41 = TxfTransWriteLogArray((__int64)a2, &v74, v36, v37, a1, (int)v38, (int)v38, (unsigned int)v38, v38);
    if ( v31 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 120LL) = v41;
        v42 = *(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 104LL;
        v43 = *(_QWORD *)v42;
        v44 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v42 + 8LL) != v42
          || *v44 != v42
          || (*v44 = v43,
              *(_QWORD *)(v43 + 8) = v44,
              v45 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 104LL),
              v46 = ullOffset,
              v47 = ullOffset + 79,
              v48 = (_QWORD *)ullOffset[80],
              (_QWORD *)*v48 != ullOffset + 79) )
        {
          __fastfail(3u);
        }
        *v45 = v47;
        v45[1] = v48;
        *v48 = v45;
        v47[1] = v45;
      }
      else
      {
        v46 = ullOffset;
      }
      KeReleaseMutex((PRKMUTEX)(v46[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v59 + 168) + 320LL) + 136LL));
    }
    ExFreePoolWithTag(v33, 0);
  }
}
