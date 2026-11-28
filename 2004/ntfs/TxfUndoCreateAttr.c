/*
 * XREFs of TxfUndoCreateAttr @ 0x1C027B1D8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C026D470 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C005CB98 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2224 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EF1D4 (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C02624D0 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall TxfUndoCreateAttr(__int64 Timeout, __int64 a2, __int64 a3, char a4, CLFS_LSN *plsn1, CLFS_LSN *a6)
{
  char v10; // r15
  PSLIST_ENTRY v11; // rbx
  CLFS_LSN *v12; // r14
  WCHAR *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // esi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  const CLFS_LSN *v22; // rsi
  int *v23; // r12
  ULONG v24; // eax
  int v25; // ecx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // ecx
  char v32; // bl
  unsigned int v33; // r15d
  __int64 v34; // r8
  __int64 v35; // r9
  const CLFS_LSN *v36; // rbx
  PSLIST_ENTRY Scb; // rax
  __int64 *v38; // r8
  int *v39; // rsi
  int v40; // r9d
  __int64 v41; // rdx
  __int64 *v42; // rdi
  signed __int64 v43; // r10
  bool v44; // zf
  signed __int64 v45; // rbx
  int v46; // edx
  __int64 v47; // r9
  bool v48; // zf
  const CLFS_LSN *ullOffset; // r13
  BOOLEAN v50; // r15
  unsigned int i; // eax
  LARGE_INTEGER v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 *v55; // rdx
  unsigned int *v56; // rdi
  int v57; // r8d
  __int64 v58; // rcx
  __int64 *v59; // rsi
  signed __int64 v60; // r9
  bool v61; // zf
  signed __int64 v62; // r10
  __int64 v63; // r8
  bool v64; // zf
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-168h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-168h]
  char v67; // [rsp+70h] [rbp-118h]
  char v68; // [rsp+71h] [rbp-117h]
  _SLIST_ENTRY *v69; // [rsp+78h] [rbp-110h]
  __int16 v70; // [rsp+80h] [rbp-108h]
  PVOID Bcb; // [rsp+88h] [rbp-100h] BYREF
  const CLFS_LSN *v72; // [rsp+90h] [rbp-F8h] BYREF
  CLFS_LSN v73; // [rsp+98h] [rbp-F0h] BYREF
  unsigned int v74; // [rsp+A0h] [rbp-E8h]
  __int64 v75; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-D0h] BYREF
  unsigned int *v78; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-C0h] BYREF
  UNICODE_STRING v80; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v82; // [rsp+E8h] [rbp-A0h] BYREF
  _QWORD v83[12]; // [rsp+100h] [rbp-88h] BYREF
  unsigned int v84; // [rsp+198h] [rbp+10h] BYREF
  int *v85; // [rsp+1A0h] [rbp+18h]

  v85 = (int *)a3;
  v80 = 0LL;
  v81 = 0LL;
  v77 = 0LL;
  v73.ullOffset = 0LL;
  v70 = 0;
  v68 = 0;
  v10 = 0;
  v67 = 0;
  memset(v83, 0, 0x58uLL);
  v11 = 0LL;
  v69 = 0LL;
  v84 = 0;
  v78 = 0LL;
  Bcb = 0LL;
  v75 = 0LL;
  v72 = 0LL;
  v76 = 0LL;
  v79 = 0LL;
  v12 = a6;
  if ( !a6 )
    v12 = plsn1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v80.MaximumLength = 2 * *(_WORD *)(a3 + 96);
    v80.Length = v80.MaximumLength;
    if ( v80.MaximumLength )
      v13 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v13 = 0LL;
    v80.Buffer = v13;
    v14 = TxfOpenFileCheckId(Timeout, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v81, &v77);
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18968, "Status", v14);
        if ( v16 == -1073741801
          || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
          && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v16 == -1072037845
               || v16 == -1073741202
               || v16 == -1073741435
               || v16 == -1073741496
               || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
               && (v20 = 0x800000041LL, _bittest64(&v20, v19))
               || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
               || v16 == -2147483626
               || v16 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3230234LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Timeout, 3221225730LL, 3230235LL);
        ExRaiseStatus(-1073741566);
      }
      v23 = v85;
      goto LABEL_190;
    }
    NtfsDecodeFileObject(Timeout, v77, (__int64)&v75, &v72, (__int64)&v76, (__int64)&v79, 0);
    if ( !a4 )
    {
      v22 = v72;
      if ( !ClfsLsnLess(v12, v72 + 29) )
      {
        v73 = *v12;
        v10 = 1;
      }
      v23 = v85;
LABEL_39:
      if ( !v10 )
      {
LABEL_190:
        if ( v67 )
          NtfsCleanupAttributeContext(v15, v83);
        if ( v68 )
          *(_WORD *)v23 = v70;
        if ( Bcb )
          CcUnpinData(Bcb);
        return;
      }
      if ( v23[25] != 128 )
      {
        if ( v23[25] != 192 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19324, "Status", v23[25]);
          v25 = v23[25];
          if ( v25 == -1073741801
            || (v26 = (unsigned int)(v25 + 1073741697), (unsigned int)v26 <= 0x22)
            && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v25 == -1072037845
                 || v25 == -1073741202
                 || v25 == -1073741435
                 || v25 == -1073741496
                 || (v28 = (unsigned int)(v25 + 1073741667), (unsigned int)v28 <= 0x23)
                 && (v29 = 0x800000041LL, _bittest64(&v29, v28))
                 || (unsigned int)(v25 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v25 + 1073741811))
                 || v25 == -2147483626
                 || v25 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Timeout, 3222863920LL, 3230589LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(Timeout, (__int64)v22, 0LL, 0);
        v31 = *(_DWORD *)(v76 + 496);
        if ( (v31 & 0x10000) != 0 )
        {
          LODWORD(a6) = -1073741202;
          goto LABEL_64;
        }
        if ( (v31 & 0x1000000) != 0 )
        {
          LODWORD(a6) = -1073741816;
LABEL_64:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Timeout, (unsigned int)a6, 3230465LL);
          NtfsRaiseStatusInternal(Timeout, (int)a6, 0, (int)v72, 3230465LL);
        }
        v67 = 1;
        v32 = NtfsLookupInFileRecord(Timeout, (__int64)v22, &v22[1], 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v83);
        if ( !v32 )
        {
          v33 = v84;
LABEL_75:
          if ( !ClfsLsnEqual(&v73, v22 + 29) )
            TxfUpdateTxfDataAttributeMembers(
              Timeout,
              (__int64)v22,
              v34,
              v35,
              (__int64)Timeouta,
              0,
              (v22->offset.cidContainer & 0x100000) == 0,
              (__int64 *)&v73,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          NtfsCheckpointCurrentTransaction(Timeout);
          LOBYTE(v15) = (*(_BYTE *)(Timeout + 428) & 0x40) != 0;
          if ( ((unsigned __int8)v15 & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
            TxfClearTxnVisibleReparseIsoEntry(v75, v33, v22[1].ullOffset, 1);
          if ( !v32 )
            goto LABEL_190;
          v22[23].offset.idxRecord |= 4u;
          v36 = v72;
          NtfsUpdateFileTimestampsForChange((__int64)v72, v79);
          Scb = NtfsCreateScb(Timeout, (__int64)v36, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
          v15 = (__int64)Scb;
          if ( !Scb )
            goto LABEL_190;
          v38 = (__int64 *)&Scb[28];
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          v39 = (int *)(&Scb[11].Next + 1);
          v40 = *((_DWORD *)&Scb[11].Next + 2);
          if ( (v40 & 0x20000) == 0 || (__int64)Scb[2].Next >= 0 )
            goto LABEL_104;
          v41 = 0LL;
          if ( *v38 <= 0 )
            v41 = *v38;
          v42 = (__int64 *)(&Scb[2].Next + 1);
          if ( v41 <= *((_QWORD *)&Scb[2].Next + 1) )
            goto LABEL_104;
          if ( (v40 & 0x200) != 0 )
          {
            v40 = *((_DWORD *)&Scb[11].Next + 2);
            v15 = (__int64)Scb;
          }
          if ( (v40 & 0x20000) != 0 )
          {
            v43 = *v38;
            if ( *v38 < v41 )
            {
              v44 = (v40 & 0x200) == 0;
              goto LABEL_100;
            }
            if ( *v42 > v41 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v45 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v45 < v43 )
                {
                  if ( (v40 & 0x200) != 0 )
                    v15 = (__int64)Scb;
                  *v38 = v45;
                }
                goto LABEL_103;
              }
              if ( (v40 & 0x200) == 0 )
                goto LABEL_102;
              v44 = v43 == v41;
LABEL_100:
              if ( !v44 )
                v15 = (__int64)Scb;
LABEL_102:
              *v38 = v41;
            }
          }
LABEL_103:
          *v42 = v41;
LABEL_104:
          *(_QWORD *)(v15 + 32) = 0LL;
          v46 = *v39;
          if ( (*v39 & 0x200) != 0 )
          {
            v46 = *((_DWORD *)&Scb[11].Next + 2);
            v15 = (__int64)Scb;
          }
          if ( (v46 & 0x20000) == 0 )
            goto LABEL_118;
          v47 = *v38;
          if ( *v38 < 0 )
            goto LABEL_108;
          if ( *(__int64 *)(v15 + 40) > 0 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
            {
              if ( (v46 & 0x200) == 0 )
              {
LABEL_117:
                *v38 = 0LL;
                goto LABEL_118;
              }
              v48 = v47 == 0;
LABEL_115:
              if ( !v48 )
                v15 = (__int64)Scb;
              goto LABEL_117;
            }
            if ( v47 > 0 )
            {
LABEL_108:
              v48 = (v46 & 0x200) == 0;
              goto LABEL_115;
            }
          }
LABEL_118:
          *(_QWORD *)(v15 + 40) = 0LL;
          *(_DWORD *)(v15 + 240) = 0;
          *(_DWORD *)(v15 + 496) |= 0x40u;
          goto LABEL_190;
        }
        NtfsMapAttributeValue(Timeout, (int)v22, (PVOID *)&v78, &v84, &Bcb, v83);
        v33 = *v78;
        if ( v83[2] )
        {
          if ( !Bcb )
          {
LABEL_73:
            NtfsAcquireExclusiveScbEx(Timeout, *(_QWORD *)(v75 + 152), 0);
            NtfsDeleteReparsePointInternal(Timeout, (__int64)v22, v33, 1, (__int64)v83);
            goto LABEL_75;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v83[2] = Bcb;
        }
        Bcb = 0LL;
        goto LABEL_73;
      }
      if ( !v22[14].ullOffset )
      {
        NtfsAcquireExclusiveFcb(Timeout, (__int64)v22, 0LL, 0);
        NtfsAddPagingIoToFcb(Timeout, (__int64)v22, 0);
        NtfsReleaseFcbEx(Timeout, (__int64)v22, 0);
      }
      ullOffset = 0LL;
      v50 = 0;
      if ( LOWORD(v22->offset.idxRecord) == 1794 )
      {
        ullOffset = v22;
      }
      else if ( v22[2].ullOffset )
      {
        ullOffset = (const CLFS_LSN *)v22[21].ullOffset;
      }
      do
      {
        if ( (ullOffset[2].offset.idxRecord & 0x200) == 0
          || Timeout
          && ((*(_DWORD *)(Timeout + 16) & 0x40000000) != 0
           || (*(_DWORD *)(*(_QWORD *)(Timeout + 136) + 16LL) & 0x40000000) != 0)
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(ullOffset[12].ullOffset + 2168)) )
        {
          if ( v50 )
            break;
        }
        else
        {
          if ( v50 )
            ExReleaseResourceLite((PERESOURCE)ullOffset[14].ullOffset);
          KeWaitForSingleObject(*(PVOID *)(ullOffset[12].ullOffset + 9712), Executive, 0, 0, 0LL);
        }
        v50 = ExAcquireResourceExclusiveLite((PERESOURCE)ullOffset[14].ullOffset, 1u);
      }
      while ( v50 );
      if ( v50 )
      {
        v74 = 0;
        for ( i = 0; ; ++i )
        {
          v74 = i;
          if ( i >= 2 )
            break;
          v52 = *(LARGE_INTEGER *)(Timeout + 8LL * i + 40);
          if ( !v52.QuadPart || (const CLFS_LSN *)v52.QuadPart == v22 )
          {
            *(_QWORD *)(Timeout + 8LL * i + 40) = v22;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(Timeout, (__int64)v22, 0LL, 0);
      if ( (*(_DWORD *)(v76 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Timeout, 3221226094LL, 3230374LL);
        NtfsRaiseStatusInternal(Timeout, -1073741202, 0, 0, 3230374LL);
      }
      memset(v83, 0, 0x58uLL);
      v67 = 1;
      if ( NtfsLookupInFileRecord(Timeout, (__int64)v22, &v22[1], v23[25], &v80, 0LL, 0, 0LL, 0, (__int64)v83) )
      {
        NtfsDeleteAttributeRecord(Timeout, (__int64)v22, 7, (__int64)v83);
        v11 = NtfsCreateScb(Timeout, (__int64)v22, v23[25], (const void **)&v80, 1, 0LL, 0LL);
        v69 = v11;
      }
      if ( !ClfsLsnEqual(&v73, v22 + 29) )
        TxfUpdateTxfDataAttributeMembers(
          Timeout,
          (__int64)v22,
          v53,
          v54,
          (__int64)Timeoutb,
          0,
          (v22->offset.cidContainer & 0x100000) == 0,
          (__int64 *)&v73,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      NtfsCheckpointCurrentTransaction(Timeout);
      if ( !v11 )
        goto LABEL_190;
      v55 = (__int64 *)&v11[28];
      v11[28].Next = 0LL;
      *((_QWORD *)&v11[1].Next + 1) = 0LL;
      v56 = (unsigned int *)(&v11[11].Next + 1);
      v57 = *((_DWORD *)&v11[11].Next + 2);
      if ( (v57 & 0x20000) == 0 || (__int64)v11[2].Next >= 0 )
        goto LABEL_174;
      v58 = 0LL;
      if ( *v55 <= 0 )
        v58 = *v55;
      v59 = (__int64 *)(&v11[2].Next + 1);
      if ( v58 <= *((_QWORD *)&v11[2].Next + 1) )
        goto LABEL_174;
      if ( (v57 & 0x200) != 0 )
      {
        v57 = *v56;
        v11 = v69;
      }
      if ( (v57 & 0x20000) != 0 )
      {
        v60 = *v55;
        if ( *v55 < v58 )
        {
          v61 = (v57 & 0x200) == 0;
          goto LABEL_170;
        }
        if ( *v59 > v58 )
        {
          if ( v11[17].Next[1].Next && v58 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v62 = (v58 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v62 < v60 )
            {
              if ( (v57 & 0x200) != 0 )
                v11 = v69;
              *v55 = v62;
            }
            goto LABEL_173;
          }
          if ( (v57 & 0x200) == 0 )
            goto LABEL_172;
          v61 = v60 == v58;
LABEL_170:
          if ( !v61 )
            v11 = v69;
LABEL_172:
          *v55 = v58;
        }
      }
LABEL_173:
      *v59 = v58;
LABEL_174:
      v11[2].Next = 0LL;
      v15 = *v56;
      if ( (v15 & 0x200) != 0 )
      {
        v15 = *v56;
        v11 = v69;
      }
      if ( (v15 & 0x20000) == 0 )
        goto LABEL_188;
      v63 = *v55;
      if ( *v55 < 0 )
        goto LABEL_178;
      if ( *((__int64 *)&v11[2].Next + 1) > 0 )
      {
        if ( !v11[17].Next[1].Next )
        {
          if ( (v15 & 0x200) == 0 )
          {
LABEL_187:
            *v55 = 0LL;
            goto LABEL_188;
          }
          v64 = v63 == 0;
LABEL_185:
          if ( !v64 )
            v11 = v69;
          goto LABEL_187;
        }
        if ( v63 > 0 )
        {
LABEL_178:
          v64 = (v15 & 0x200) == 0;
          goto LABEL_185;
        }
      }
LABEL_188:
      *((_QWORD *)&v11[2].Next + 1) = 0LL;
      LODWORD(v11[15].Next) = 0;
      LODWORD(v11[31].Next) |= 0x40u;
      LODWORD(v11[31].Next) &= 0xFFFFE5FF;
      goto LABEL_190;
    }
    v23 = v85;
    if ( TxfAlreadyWroteClr(Timeout, (const CLFS_LSN *)a2, v85[1], 1) )
    {
      v22 = v72;
      if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 296), v72 + 29) )
      {
LABEL_38:
        v73 = *(CLFS_LSN *)(a2 + 296);
        goto LABEL_39;
      }
    }
    else
    {
      v70 = *(_WORD *)v23;
      *(_WORD *)v23 = 65;
      v68 = 1;
      v24 = v23[16];
      v82.Buffer = v23;
      v82.ByteLength = v24;
      TxfTransWriteLogArray(a2, &v82, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, Timeout, 0, 1, 0, 0LL);
      v22 = v72;
    }
    v10 = 1;
    goto LABEL_38;
  }
}
