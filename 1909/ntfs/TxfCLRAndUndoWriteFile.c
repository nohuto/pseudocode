/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C023DE10
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002D034 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0055340 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfAlreadyWroteClr @ 0x1C0057DB0 (TxfAlreadyWroteClr.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244128 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02444A0 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, const CLFS_LSN *a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v7; // r15
  ULONG v8; // esi
  __int64 v9; // rdi
  CLFS_RECORD_INDEX idxRecord; // edx
  __int64 *v11; // rbx
  unsigned int i; // ecx
  __int64 v13; // rdx
  DWORD v14; // esi
  LARGE_INTEGER v15; // rdx
  DWORD j; // edx
  char v17; // al
  unsigned int v18; // r9d
  DWORD k; // edx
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
  BOOLEAN v38; // al
  struct _ERESOURCE *v39; // rcx
  CLFS_LSN v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rbx
  _QWORD *v46; // rax
  _QWORD *v47; // rdx
  _QWORD *v48; // rsi
  __int64 v49; // rcx
  __int64 v50; // rdx
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  _QWORD *v53; // rdx
  char v54; // [rsp+50h] [rbp-F8h]
  BOOLEAN v55; // [rsp+52h] [rbp-F6h]
  int Status; // [rsp+54h] [rbp-F4h]
  char v57; // [rsp+58h] [rbp-F0h]
  __int64 v58; // [rsp+60h] [rbp-E8h]
  int v59; // [rsp+6Ch] [rbp-DCh]
  PVOID v60; // [rsp+70h] [rbp-D8h] BYREF
  _QWORD *ullOffset; // [rsp+78h] [rbp-D0h]
  __int64 *v62; // [rsp+80h] [rbp-C8h]
  PVOID P; // [rsp+88h] [rbp-C0h]
  unsigned int v64; // [rsp+90h] [rbp-B8h]
  int v65; // [rsp+94h] [rbp-B4h]
  PVOID Src; // [rsp+98h] [rbp-B0h] BYREF
  LARGE_INTEGER v67; // [rsp+A0h] [rbp-A8h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID v69; // [rsp+B0h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp-90h] BYREF
  _DWORD *v71; // [rsp+C0h] [rbp-88h]
  _QWORD v72[2]; // [rsp+C8h] [rbp-80h] BYREF
  CLFS_WRITE_ENTRY v73; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-60h]
  unsigned int v75; // [rsp+F0h] [rbp-58h]
  _QWORD v76[10]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v80; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v80 = va_arg(va1, _QWORD);
  Src = 0LL;
  v54 = 0;
  Bcb = 0LL;
  v59 = 0;
  v55 = 0;
  v58 = 0LL;
  v7 = a3 + 128;
  v69 = 0LL;
  ullOffset = (_QWORD *)a2[26].ullOffset;
  v72[1] = ullOffset;
  v62 = ullOffset + 35;
  v8 = *(_DWORD *)(a3 + 152) << 12;
  v9 = *(unsigned int *)(a3 + 160);
  v67.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v80) = 0;
  v57 = 0;
  P = 0LL;
  v71 = 0LL;
  Status = TxfOpenFileCheckId(
             a1,
             (__int64)a2,
             a3,
             (__int64 *)(a3 + 80),
             (unsigned __int16 *)(a3 + 96),
             2,
             0,
             (__int64 *)va,
             v76,
             v72);
  if ( Status >= 0 && !(_BYTE)v80 )
  {
    v58 = *(_QWORD *)(v72[0] + 24LL);
    if ( (*(_BYTE *)a3 & 0x40) == 0
      || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v72[0] + 24LL) + 168LL) + 248LL)) )
    {
      v59 = NtfsAcquireScbPagingResourceExclusive(a1, v58, 1u);
      idxRecord = a2[2].offset.idxRecord;
      if ( (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (idxRecord & 8) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v58 + 512) + 24LL) |= 0x400u;
        idxRecord = a2[2].offset.idxRecord;
      }
      if ( (idxRecord & 0x20) != 0 )
      {
        TxfRebuildTxfStructuresForRecovery(a1, v58, a2, 0LL);
        idxRecord = a2[2].offset.idxRecord;
      }
      if ( (idxRecord & 0x1000) != 0 )
      {
        v57 = 1;
        Status = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v58, v7);
LABEL_87:
        v26 = 0x408000001LL;
        v28 = 2097219;
        v27 = 0x800000041LL;
        goto LABEL_88;
      }
      v11 = v62;
      v55 = NtfsAcquireScbPagingResourceShared(a1, *v62);
      for ( i = 0; ; ++i )
      {
        v64 = i;
        if ( i >= 2 )
          break;
        v13 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v13 || v13 == *(_QWORD *)(*v62 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*v62 + 168);
          break;
        }
      }
      v54 = 1;
      if ( FileOffset.QuadPart + v8 > *(_QWORD *)(*v11 + 40) )
      {
        v54 = 0;
        goto LABEL_87;
      }
      CcMapData(*(PFILE_OBJECT *)(*v11 + 264), &FileOffset, v8, 0x41u, &Bcb, &Src);
      v14 = v9;
      v15 = *(LARGE_INTEGER *)(v58 + 32);
      if ( (unsigned __int64)(v67.QuadPart + v9) > v15.QuadPart )
      {
        if ( v67.QuadPart < v15.QuadPart )
        {
          LODWORD(v9) = v15.LowPart - v67.LowPart;
          v14 = v15.LowPart - v67.LowPart;
        }
        else
        {
          v54 = 0;
          LODWORD(v9) = 0;
          v14 = 0;
        }
      }
      for ( j = 0; j < v14; j += 512 )
      {
        v17 = v54;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)j >> 1)) != *(_WORD *)(v7 + 28) )
          v17 = 0;
        v54 = v17;
      }
      if ( !v54 )
        goto LABEL_87;
      NtfsCreateInternalAttributeStream(a1, v58, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v58 + 264), &v67, v9, 0, 0x43u, &v69, &v60);
      memmove(v60, Src, v14);
      v18 = 0;
      v65 = 0;
      for ( k = 0; k < v14; k += 512 )
      {
        if ( v14 - k <= 1 )
        {
          if ( P )
            *((_BYTE *)P + 2 * v18) = *((_BYTE *)v60 + k);
          *((_BYTE *)v60 + k) = *(_BYTE *)(v7 + 2LL * v18 + 36);
        }
        else
        {
          if ( P )
            *((_WORD *)P + v18) = *((_WORD *)v60 + ((unsigned __int64)k >> 1));
          *((_WORD *)v60 + ((unsigned __int64)k >> 1)) = *(_WORD *)(v7 + 2LL * v18 + 36);
        }
        v65 = ++v18;
      }
      v20 = ((unsigned int)v9 + v67.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v21 = *(_QWORD *)(v58 + 32);
      if ( v20 <= v21 )
        v21 = v20;
      if ( *(_QWORD *)(v58 + 40) >= v21 )
        goto LABEL_87;
      *(_DWORD *)(*(_QWORD *)(v58 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v58 + 512) + 24LL);
      if ( (*(_DWORD *)(v58 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3240569LL);
      v22 = *(_DWORD *)(v58 + 184);
      if ( (v22 & 0x20000) != 0 )
      {
        v23 = *(_QWORD *)(v58 + 448);
        if ( v23 < v21 )
        {
          v24 = (*(_DWORD *)(v58 + 184) & 0x200) == 0;
          goto LABEL_59;
        }
        if ( *(_QWORD *)(v58 + 40) > v21 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v58 + 272) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v25 < v23 )
            {
              if ( (v22 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3240569LL);
              *(_QWORD *)(v58 + 448) = v25;
            }
            goto LABEL_63;
          }
          if ( (v22 & 0x200) == 0 )
            goto LABEL_62;
          v24 = v23 == v21;
LABEL_59:
          if ( !v24 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3240569LL);
LABEL_62:
          *(_QWORD *)(v58 + 448) = v21;
        }
      }
LABEL_63:
      *(_QWORD *)(v58 + 40) = v21;
      *(_QWORD *)(*(_QWORD *)(v58 + 512) + 96LL) = v21;
      *(_QWORD *)(*(_QWORD *)(v58 + 512) + 104LL) = *(_QWORD *)(v58 + 32);
      *(_DWORD *)(*(_QWORD *)(v58 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v58 + 512) + 24LL);
      goto LABEL_87;
    }
LABEL_86:
    Status = 0;
    goto LABEL_87;
  }
  if ( (a2[2].offset.idxRecord & 0x10) == 0 )
    goto LABEL_86;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28866, "Status", Status);
  v26 = 0x408000001LL;
  if ( Status == -1073741801 || (unsigned int)(Status + 1073741697) <= 0x22 && _bittest64(&v26, Status + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v27 = 0x800000041LL;
    v28 = 2097219;
    goto LABEL_83;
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
        goto LABEL_83;
      }
      goto LABEL_81;
    }
  }
  v28 = 2097219;
LABEL_81:
  ++*((_DWORD *)TxfData + 4);
LABEL_83:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3240131LL);
  Status = -1073741566;
LABEL_88:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v69 )
    CcUnpinData(v69);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v59 )
    ExReleaseResourceLite(*(PERESOURCE *)(v58 + 16));
  if ( v55 )
  {
    v29 = v62;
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
    if ( Status < 0 || !v57 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29486, "Status", Status);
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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3240752LL);
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v54 )
    {
      v48 = ullOffset;
      KeWaitForSingleObject((PVOID)(ullOffset[3] + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 120LL) = *a4;
        v49 = *(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 104LL;
        v50 = *(_QWORD *)v49;
        v51 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49 || *v51 != v49 )
          __fastfail(3u);
        *v51 = v50;
        *(_QWORD *)(v50 + 8) = v51;
        v52 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 104LL);
        v53 = (_QWORD *)v48[80];
        if ( (_QWORD *)*v53 != v48 + 79 )
          __fastfail(3u);
        *v52 = v48 + 79;
        v52[1] = v53;
        *v53 = v52;
        v48[80] = v52;
      }
      KeReleaseMutex((PRKMUTEX)(v48[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 136LL));
    }
  }
  else
  {
    v31 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x31667854u);
    v33 = PoolWithTag;
    v71 = PoolWithTag;
    v34 = *(_DWORD *)(a3 + 64);
    if ( v34 > 0xB4 )
      v34 = 180;
    memmove(PoolWithTag, (const void *)a3, v34);
    v73.Buffer = v33;
    v73.ByteLength = 180;
    v35 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v36 = 1;
    if ( v35 > 0xB4 )
    {
      v74 = a3 + 180;
      v75 = v35 - 180;
      v36 = 2;
    }
    v33[28] = 0;
    *(_WORD *)v33 = 65;
    v37 = ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4;
    if ( v58 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 136LL), 1u);
      v38 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 120LL));
      v39 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 136LL);
      if ( v38 )
      {
        ExReleaseResourceLite(v39);
        KeWaitForSingleObject((PVOID)(ullOffset[3] + 856LL), Executive, 0, 0, 0LL);
        v31 = 1;
      }
      else
      {
        ExReleaseResourceLite(v39);
      }
    }
    v40 = TxfTransWriteLogArray((__int64)a2, &v73, v36, v37, a1, 0, 0, 0, 0LL);
    v76[1] = v40.ullOffset;
    if ( v31 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 120LL) = v40;
        v41 = *(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 104LL;
        v42 = *(_QWORD *)v41;
        v43 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 || *v43 != v41 )
          __fastfail(3u);
        *v43 = v42;
        *(_QWORD *)(v42 + 8) = v43;
        v44 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 104LL);
        v45 = ullOffset;
        v46 = ullOffset + 79;
        v47 = (_QWORD *)ullOffset[80];
        if ( (_QWORD *)*v47 != ullOffset + 79 )
          __fastfail(3u);
        *v44 = v46;
        v44[1] = v47;
        *v47 = v44;
        v46[1] = v44;
      }
      else
      {
        v45 = ullOffset;
      }
      KeReleaseMutex((PRKMUTEX)(v45[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v58 + 168) + 320LL) + 136LL));
    }
    ExFreePoolWithTag(v33, 0);
  }
}
