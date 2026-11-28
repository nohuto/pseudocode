/*
 * XREFs of TxfUndoCreateAttr @ 0x1C02454A4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C022CD08 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, __int64 a2, __int64 a3, char a4, CLFS_LSN *plsn1, CLFS_LSN *a6)
{
  char v9; // r15
  unsigned int v10; // r13d
  CLFS_LSN *v11; // rsi
  WCHAR *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  const CLFS_LSN *v21; // rbx
  int *v22; // rsi
  ULONG v23; // eax
  int v24; // ecx
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // ecx
  char v31; // si
  __int64 v32; // r8
  __int64 v33; // r9
  const CLFS_LSN *v34; // rbx
  __int16 *Scb; // rax
  __int16 *v36; // rbx
  signed __int64 *v37; // r14
  int v38; // ecx
  __int64 v39; // rsi
  int v40; // r8d
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r15
  __int64 v44; // rdx
  bool v45; // zf
  unsigned int i; // eax
  const CLFS_LSN *v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  signed __int64 *v50; // r14
  int v51; // ecx
  __int64 v52; // rsi
  int v53; // r8d
  signed __int64 v54; // rdx
  bool v55; // zf
  signed __int64 v56; // r15
  __int64 v57; // rdx
  bool v58; // zf
  __int64 v59; // [rsp+20h] [rbp-158h]
  __int64 v60; // [rsp+20h] [rbp-158h]
  char v61; // [rsp+70h] [rbp-108h]
  char v62; // [rsp+71h] [rbp-107h]
  __int16 v63; // [rsp+74h] [rbp-104h]
  __int16 *v64; // [rsp+78h] [rbp-100h]
  __int16 *v65; // [rsp+78h] [rbp-100h]
  PVOID Bcb; // [rsp+80h] [rbp-F8h] BYREF
  const CLFS_LSN *v67; // [rsp+88h] [rbp-F0h] BYREF
  CLFS_LSN v68; // [rsp+90h] [rbp-E8h] BYREF
  unsigned int v69; // [rsp+98h] [rbp-E0h]
  __int64 v70; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v72; // [rsp+B0h] [rbp-C8h] BYREF
  UNICODE_STRING v73; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-B0h] BYREF
  unsigned int *v75; // [rsp+D0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v76; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v77; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v78[12]; // [rsp+F0h] [rbp-88h] BYREF
  int v79; // [rsp+188h] [rbp+10h] BYREF
  int *v80; // [rsp+190h] [rbp+18h]

  v80 = (int *)a3;
  v62 = 0;
  v9 = 0;
  v61 = 0;
  v64 = 0LL;
  v10 = 0;
  Bcb = 0LL;
  v70 = 0LL;
  v67 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v11 = a6;
  if ( !a6 )
    v11 = plsn1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v73.MaximumLength = 2 * *(_WORD *)(a3 + 96);
    v73.Length = v73.MaximumLength;
    if ( v73.MaximumLength )
      v12 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v12 = 0LL;
    v73.Buffer = v12;
    v13 = TxfOpenFileCheckId(
            a1,
            (_QWORD *)a2,
            a3,
            (__int64 *)(a3 + 80),
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            &v77,
            &v74);
    v15 = v13;
    if ( v13 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18968, "Status", v13);
        if ( v15 == -1073741801
          || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
          && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v15 == -1072037845
               || v15 == -1073741202
               || v15 == -1073741435
               || v15 == -1073741496
               || (v18 = (unsigned int)(v15 + 1073741667), (unsigned int)v18 <= 0x23)
               && (v19 = 0x800000041LL, _bittest64(&v19, v18))
               || (unsigned int)(v15 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v15 + 1073741811))
               || v15 == -2147483626
               || v15 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3230234LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3230235LL);
        ExRaiseStatus(-1073741566);
      }
      goto LABEL_187;
    }
    NtfsDecodeFileObject(a1, v74, (__int64)&v70, &v67, (__int64)&v71, (__int64)&v72, 0);
    if ( !a4 )
    {
      v21 = v67;
      if ( !ClfsLsnLess(v11, v67 + 30) )
      {
        v68 = *v11;
        v9 = 1;
      }
      v22 = v80;
LABEL_39:
      if ( !v9 )
      {
LABEL_187:
        if ( v61 )
          NtfsCleanupAttributeContext(v14, v78);
        if ( v62 )
          *(_WORD *)v80 = v63;
        if ( Bcb )
          CcUnpinData(Bcb);
        return;
      }
      if ( v22[25] != 128 )
      {
        if ( v22[25] != 192 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19324, "Status", v22[25]);
          v24 = v22[25];
          if ( v24 == -1073741801
            || (v25 = (unsigned int)(v24 + 1073741697), (unsigned int)v25 <= 0x22)
            && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v24 == -1072037845
                 || v24 == -1073741202
                 || v24 == -1073741435
                 || v24 == -1073741496
                 || (v27 = (unsigned int)(v24 + 1073741667), (unsigned int)v27 <= 0x23)
                 && (v28 = 0x800000041LL, _bittest64(&v28, v27))
                 || (unsigned int)(v24 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v24 + 1073741811))
                 || v24 == -2147483626
                 || v24 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3230589LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
        v30 = *(_DWORD *)(v71 + 496);
        if ( (v30 & 0x10000) != 0 )
        {
          LODWORD(a6) = -1073741202;
          goto LABEL_64;
        }
        if ( (v30 & 0x1000000) != 0 )
        {
          LODWORD(a6) = -1073741816;
LABEL_64:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a6, 3230465LL);
          NtfsRaiseStatusInternal(a1, (int)a6, 0, (int)v67, 3230465LL);
        }
        memset(v78, 0, 0x58uLL);
        v61 = 1;
        v31 = NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v78);
        if ( !v31 )
        {
LABEL_74:
          if ( !ClfsLsnEqual(&v68, v21 + 30) )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (__int64)v21,
              v32,
              v33,
              v59,
              0,
              (v21->offset.cidContainer & 0x100000) == 0,
              (__int64 *)&v68,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          NtfsCheckpointCurrentTransaction(a1);
          LOBYTE(v14) = (*(_BYTE *)(a1 + 396) & 0x40) != 0;
          if ( ((unsigned __int8)v14 & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
            TxfClearTxnVisibleReparseIsoEntry(v70, v10, v21[1].ullOffset, 1);
          if ( !v31 )
            goto LABEL_187;
          v21[23].offset.idxRecord |= 4u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 3230550LL);
          v34 = v67;
          NtfsUpdateFileTimestampsForChange((__int64)v67, v72);
          Scb = NtfsCreateScb(a1, (__int64)v34, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
          v36 = Scb;
          v65 = Scb;
          if ( !Scb )
            goto LABEL_187;
          v37 = (signed __int64 *)(Scb + 224);
          *((_QWORD *)Scb + 56) = 0LL;
          *((_QWORD *)Scb + 3) = 0LL;
          v38 = *((_DWORD *)Scb + 46);
          if ( (v38 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
            goto LABEL_109;
          v39 = 0LL;
          if ( *v37 <= 0 )
            v39 = *v37;
          if ( v39 <= *((_QWORD *)Scb + 5) )
            goto LABEL_109;
          if ( (v38 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230572LL);
          v40 = *((_DWORD *)v36 + 46);
          if ( (v40 & 0x20000) != 0 )
          {
            v41 = *v37;
            if ( *v37 < v39 )
            {
              v42 = (*((_DWORD *)v36 + 46) & 0x200) == 0;
              goto LABEL_104;
            }
            if ( *((_QWORD *)v36 + 5) > v39 )
            {
              if ( *(_QWORD *)(*((_QWORD *)v65 + 34) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v43 < v41 )
                {
                  if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230572LL);
                  *v37 = v43;
                }
                goto LABEL_108;
              }
              if ( (v40 & 0x200) == 0 )
                goto LABEL_107;
              v42 = v41 == v39;
LABEL_104:
              if ( !v42 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230572LL);
LABEL_107:
              *v37 = v39;
            }
          }
LABEL_108:
          *((_QWORD *)v36 + 5) = v39;
LABEL_109:
          *((_QWORD *)v65 + 4) = 0LL;
          if ( (*((_DWORD *)v36 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230573LL);
          v14 = *((unsigned int *)v36 + 46);
          if ( (v14 & 0x20000) == 0 )
            goto LABEL_125;
          v44 = *v37;
          if ( *v37 < 0 )
            goto LABEL_114;
          if ( *((__int64 *)v65 + 5) > 0 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v65 + 34) + 16LL) )
            {
              if ( (v14 & 0x200) == 0 )
              {
LABEL_124:
                *v37 = 0LL;
                goto LABEL_125;
              }
              v45 = v44 == 0;
LABEL_121:
              if ( !v45 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230573LL);
              goto LABEL_124;
            }
            if ( v44 > 0 )
            {
LABEL_114:
              v45 = (*((_DWORD *)v36 + 46) & 0x200) == 0;
              goto LABEL_121;
            }
          }
LABEL_125:
          *((_QWORD *)v65 + 5) = 0LL;
          *((_DWORD *)v65 + 60) = 0;
          *((_DWORD *)v65 + 124) |= 0x40u;
          goto LABEL_187;
        }
        NtfsMapAttributeValue(a1, (int)v21, &v75, &v79, &Bcb, (int **)v78);
        v10 = *v75;
        if ( v78[2] )
        {
          if ( !Bcb )
          {
LABEL_73:
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v70 + 152), 0);
            NtfsDeleteReparsePointInternal((_QWORD *)a1, (__int64)v21, v10, 1, (int **)v78);
            goto LABEL_74;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v78[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
        goto LABEL_73;
      }
      if ( !v21[14].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, (__int64)v21, 0);
        NtfsReleaseFcbEx(a1, (__int64)v21, 0);
      }
      NtfsAcquirePagingResourceExclusive(a1, (__int64)v21, 1u);
      for ( i = 0; ; ++i )
      {
        v69 = i;
        if ( i >= 2 )
          break;
        v47 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v47 || v47 == v21 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v21;
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v21, 0LL, 0);
      if ( (*(_DWORD *)(v71 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230374LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230374LL);
      }
      memset(v78, 0, 0x58uLL);
      v61 = 1;
      if ( NtfsLookupInFileRecord(a1, (__int64)v21, &v21[1], v22[25], &v73, 0LL, 0, 0LL, 0, (__int64)v78) )
      {
        NtfsDeleteAttributeRecord((_QWORD *)a1, (__int64)v21, 7, (int **)v78);
        v64 = NtfsCreateScb(a1, (__int64)v21, v22[25], (const void **)&v73, 1, 0LL, 0LL);
      }
      if ( !ClfsLsnEqual(&v68, v21 + 30) )
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v21,
          v48,
          v49,
          v60,
          0,
          (v21->offset.cidContainer & 0x100000) == 0,
          (__int64 *)&v68,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !v64 )
        goto LABEL_187;
      v50 = (signed __int64 *)(v64 + 224);
      *((_QWORD *)v64 + 56) = 0LL;
      *((_QWORD *)v64 + 3) = 0LL;
      v51 = *((_DWORD *)v64 + 46);
      if ( (v51 & 0x20000) == 0 || *((__int64 *)v64 + 4) >= 0 )
        goto LABEL_170;
      v52 = 0LL;
      if ( *v50 <= 0 )
        v52 = *v50;
      if ( v52 <= *((_QWORD *)v64 + 5) )
        goto LABEL_170;
      if ( (v51 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230439LL);
      v53 = *((_DWORD *)v64 + 46);
      if ( (v53 & 0x20000) != 0 )
      {
        v54 = *v50;
        if ( *v50 < v52 )
        {
          v55 = (*((_DWORD *)v64 + 46) & 0x200) == 0;
          goto LABEL_165;
        }
        if ( *((_QWORD *)v64 + 5) > v52 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v64 + 34) + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v56 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v56 < v54 )
            {
              if ( (v53 & 0x200) != 0 && v54 != v56 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230439LL);
              *v50 = v56;
            }
            goto LABEL_169;
          }
          if ( (v53 & 0x200) == 0 )
            goto LABEL_168;
          v55 = v54 == v52;
LABEL_165:
          if ( !v55 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230439LL);
LABEL_168:
          *v50 = v52;
        }
      }
LABEL_169:
      *((_QWORD *)v64 + 5) = v52;
LABEL_170:
      *((_QWORD *)v64 + 4) = 0LL;
      if ( (*((_DWORD *)v64 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230440LL);
      v14 = *((unsigned int *)v64 + 46);
      if ( (v14 & 0x20000) == 0 )
        goto LABEL_186;
      v57 = *v50;
      if ( *v50 < 0 )
        goto LABEL_175;
      if ( *((__int64 *)v64 + 5) > 0 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)v64 + 34) + 16LL) )
        {
          if ( (v14 & 0x200) == 0 )
          {
LABEL_185:
            *v50 = 0LL;
            goto LABEL_186;
          }
          v58 = v57 == 0;
LABEL_182:
          if ( !v58 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230440LL);
          goto LABEL_185;
        }
        if ( v57 > 0 )
        {
LABEL_175:
          v58 = (*((_DWORD *)v64 + 46) & 0x200) == 0;
          goto LABEL_182;
        }
      }
LABEL_186:
      *((_QWORD *)v64 + 5) = 0LL;
      *((_DWORD *)v64 + 60) = 0;
      *((_DWORD *)v64 + 124) |= 0x40u;
      *((_DWORD *)v64 + 124) &= 0xFFFFE5FF;
      goto LABEL_187;
    }
    v22 = v80;
    if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, v80[1], 1) )
    {
      v21 = v67;
      if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 296), v67 + 30) )
      {
LABEL_38:
        v68 = *(CLFS_LSN *)(a2 + 296);
        goto LABEL_39;
      }
    }
    else
    {
      v63 = *(_WORD *)v22;
      *(_WORD *)v22 = 65;
      v62 = 1;
      v23 = v22[16];
      v76.Buffer = v22;
      v76.ByteLength = v23;
      TxfTransWriteLogArray(a2, &v76, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
      v21 = v67;
    }
    v9 = 1;
    goto LABEL_38;
  }
}
