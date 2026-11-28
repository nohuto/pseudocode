/*
 * XREFs of TxfUndoCreateAttr @ 0x1C0250850
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0242D8C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0057DB0 (TxfAlreadyWroteClr.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C808 (NtfsAddPagingIoToFcb.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C8A80 (NtfsDeleteReparsePointInternal.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0237D68 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, __int64 a2, __int64 a3, char a4, CLFS_LSN *plsn1, CLFS_LSN *a6)
{
  char v10; // r14
  int v11; // r12d
  CLFS_LSN *v12; // rsi
  WCHAR *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // ebx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  const CLFS_LSN *v22; // rbx
  int *v23; // rsi
  ULONG v24; // eax
  int v25; // ecx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // ecx
  char v32; // si
  __int64 v33; // r8
  __int64 v34; // r9
  const CLFS_LSN *v35; // rbx
  __int16 *Scb; // rax
  __int16 *v37; // rbx
  signed __int64 *v38; // r14
  int v39; // ecx
  __int64 v40; // rsi
  int v41; // r8d
  signed __int64 v42; // rdx
  bool v43; // zf
  signed __int64 v44; // r15
  __int64 v45; // rdx
  bool v46; // zf
  unsigned int i; // eax
  const CLFS_LSN *v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  signed __int64 *v51; // r14
  int v52; // ecx
  __int64 v53; // rsi
  int v54; // r8d
  signed __int64 v55; // rdx
  bool v56; // zf
  signed __int64 v57; // r15
  __int64 v58; // rdx
  bool v59; // zf
  int v60; // [rsp+20h] [rbp-158h]
  int v61; // [rsp+20h] [rbp-158h]
  char v62; // [rsp+70h] [rbp-108h]
  char v63; // [rsp+71h] [rbp-107h]
  __int16 v64; // [rsp+74h] [rbp-104h]
  __int16 *v65; // [rsp+78h] [rbp-100h]
  __int16 *v66; // [rsp+78h] [rbp-100h]
  PVOID Bcb; // [rsp+80h] [rbp-F8h] BYREF
  const CLFS_LSN *v68; // [rsp+88h] [rbp-F0h] BYREF
  CLFS_LSN v69; // [rsp+90h] [rbp-E8h] BYREF
  unsigned int v70; // [rsp+98h] [rbp-E0h]
  __int64 v71; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-D0h] BYREF
  UNICODE_STRING v73; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-B0h] BYREF
  int *v76; // [rsp+D0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v77; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v78; // [rsp+E8h] [rbp-90h] BYREF
  PVOID v79[12]; // [rsp+F0h] [rbp-88h] BYREF
  int v80; // [rsp+188h] [rbp+10h] BYREF
  int *v81; // [rsp+190h] [rbp+18h]

  v81 = (int *)a3;
  *(_QWORD *)&v73.Length = 0LL;
  v73.Buffer = 0LL;
  v69.ullOffset = 0LL;
  v63 = 0;
  v10 = 0;
  v62 = 0;
  memset(v79, 0, 0x58uLL);
  v65 = 0LL;
  v11 = 0;
  Bcb = 0LL;
  v71 = 0LL;
  v68 = 0LL;
  v72 = 0LL;
  v74 = 0LL;
  v12 = a6;
  if ( !a6 )
    v12 = plsn1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v73.MaximumLength = 2 * *(_WORD *)(a3 + 96);
    v73.Length = v73.MaximumLength;
    if ( v73.MaximumLength )
      v13 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v13 = 0LL;
    v73.Buffer = v13;
    v14 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v78, &v75);
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18944, "Status", v14);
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3230210LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3230211LL);
        ExRaiseStatus(-1073741566);
      }
      goto LABEL_188;
    }
    NtfsDecodeFileObject(a1, v75, (__int64)&v71, &v68, (__int64)&v72, (__int64)&v74, 0);
    if ( !a4 )
    {
      v22 = v68;
      if ( !ClfsLsnLess(v12, v68 + 29) )
      {
        v69 = *v12;
        v10 = 1;
      }
      v23 = v81;
LABEL_40:
      if ( !v10 )
      {
LABEL_188:
        if ( v62 )
          NtfsCleanupAttributeContext(v15, v79);
        if ( v63 )
          *(_WORD *)v81 = v64;
        if ( Bcb )
          CcUnpinData(Bcb);
        return;
      }
      if ( v23[25] != 128 )
      {
        if ( v23[25] != 192 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19300, "Status", v23[25]);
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
            NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3230565LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v22, 0LL, 0);
        v31 = *(_DWORD *)(v72 + 496);
        if ( (v31 & 0x10000) != 0 )
        {
          LODWORD(a6) = -1073741202;
          goto LABEL_65;
        }
        if ( (v31 & 0x1000000) != 0 )
        {
          LODWORD(a6) = -1073741816;
LABEL_65:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a6, 3230441LL);
          NtfsRaiseStatusInternal(a1, (int)a6, 0, (int)v68, 3230441LL);
        }
        v62 = 1;
        v32 = NtfsLookupInFileRecord(a1, (__int64)v22, &v22[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v79);
        if ( !v32 )
        {
LABEL_75:
          if ( !ClfsLsnEqual(&v69, v22 + 29) )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (__int64)v22,
              v33,
              v34,
              v60,
              0,
              (v22->offset.cidContainer & 0x100000) == 0,
              (__int64 *)&v69,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          NtfsCheckpointCurrentTransaction(a1);
          LOBYTE(v15) = (*(_BYTE *)(a1 + 428) & 0x40) != 0;
          if ( ((unsigned __int8)v15 & ((*(_BYTE *)(a2 + 16) & 8) == 0)) != 0 )
            TxfClearTxnVisibleReparseIsoEntry(v71, v11, v22[1].ullOffset, 1);
          if ( !v32 )
            goto LABEL_188;
          v22[23].offset.idxRecord |= 4u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 3230526LL);
          v35 = v68;
          NtfsUpdateFileTimestampsForChange((__int64)v68, v74);
          Scb = NtfsCreateScb(a1, (__int64)v35, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
          v37 = Scb;
          v66 = Scb;
          if ( !Scb )
            goto LABEL_188;
          v38 = (signed __int64 *)(Scb + 224);
          *((_QWORD *)Scb + 56) = 0LL;
          *((_QWORD *)Scb + 3) = 0LL;
          v39 = *((_DWORD *)Scb + 46);
          if ( (v39 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
            goto LABEL_110;
          v40 = 0LL;
          if ( *v38 <= 0 )
            v40 = *v38;
          if ( v40 <= *((_QWORD *)Scb + 5) )
            goto LABEL_110;
          if ( (v39 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230548LL);
          v41 = *((_DWORD *)v37 + 46);
          if ( (v41 & 0x20000) != 0 )
          {
            v42 = *v38;
            if ( *v38 < v40 )
            {
              v43 = (*((_DWORD *)v37 + 46) & 0x200) == 0;
              goto LABEL_105;
            }
            if ( *((_QWORD *)v37 + 5) > v40 )
            {
              if ( *(_QWORD *)(*((_QWORD *)v66 + 34) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v44 < v42 )
                {
                  if ( (v41 & 0x200) != 0 && v42 != v44 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230548LL);
                  *v38 = v44;
                }
                goto LABEL_109;
              }
              if ( (v41 & 0x200) == 0 )
                goto LABEL_108;
              v43 = v42 == v40;
LABEL_105:
              if ( !v43 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230548LL);
LABEL_108:
              *v38 = v40;
            }
          }
LABEL_109:
          *((_QWORD *)v37 + 5) = v40;
LABEL_110:
          *((_QWORD *)v66 + 4) = 0LL;
          if ( (*((_DWORD *)v37 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230549LL);
          v15 = *((unsigned int *)v37 + 46);
          if ( (v15 & 0x20000) == 0 )
            goto LABEL_126;
          v45 = *v38;
          if ( *v38 < 0 )
            goto LABEL_115;
          if ( *((__int64 *)v66 + 5) > 0 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v66 + 34) + 16LL) )
            {
              if ( (v15 & 0x200) == 0 )
              {
LABEL_125:
                *v38 = 0LL;
                goto LABEL_126;
              }
              v46 = v45 == 0;
LABEL_122:
              if ( !v46 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230549LL);
              goto LABEL_125;
            }
            if ( v45 > 0 )
            {
LABEL_115:
              v46 = (*((_DWORD *)v37 + 46) & 0x200) == 0;
              goto LABEL_122;
            }
          }
LABEL_126:
          *((_QWORD *)v66 + 5) = 0LL;
          *((_DWORD *)v66 + 60) = 0;
          *((_DWORD *)v66 + 124) |= 0x40u;
          goto LABEL_188;
        }
        NtfsMapAttributeValue(a1, (int)v22, (PVOID *)&v76, &v80, &Bcb, (__int64 *)v79);
        v11 = *v76;
        if ( v79[2] )
        {
          if ( !Bcb )
          {
LABEL_74:
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v71 + 152), 0);
            NtfsDeleteReparsePointInternal(a1, (__int64)v22, v11, 1, v79);
            goto LABEL_75;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v79[2] = Bcb;
        }
        Bcb = 0LL;
        goto LABEL_74;
      }
      if ( !v22[14].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v22, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, (__int64)v22, 0);
        NtfsReleaseFcbEx(a1, (__int64)v22, 0);
      }
      NtfsAcquirePagingResourceExclusive(a1, (__int64)v22, 1u);
      for ( i = 0; ; ++i )
      {
        v70 = i;
        if ( i >= 2 )
          break;
        v48 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v48 || v48 == v22 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v22;
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v22, 0LL, 0);
      if ( (*(_DWORD *)(v72 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230350LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230350LL);
      }
      memset(v79, 0, 0x58uLL);
      v62 = 1;
      if ( NtfsLookupInFileRecord(a1, (__int64)v22, &v22[1], v23[25], &v73, 0LL, 0, 0LL, 0, (__int64)v79) )
      {
        NtfsDeleteAttributeRecord(a1, (__int64)v22, 7, v79);
        v65 = NtfsCreateScb(a1, (__int64)v22, v23[25], (const void **)&v73, 1, 0LL, 0LL);
      }
      if ( !ClfsLsnEqual(&v69, v22 + 29) )
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v22,
          v49,
          v50,
          v61,
          0,
          (v22->offset.cidContainer & 0x100000) == 0,
          (__int64 *)&v69,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !v65 )
        goto LABEL_188;
      v51 = (signed __int64 *)(v65 + 224);
      *((_QWORD *)v65 + 56) = 0LL;
      *((_QWORD *)v65 + 3) = 0LL;
      v52 = *((_DWORD *)v65 + 46);
      if ( (v52 & 0x20000) == 0 || *((__int64 *)v65 + 4) >= 0 )
        goto LABEL_171;
      v53 = 0LL;
      if ( *v51 <= 0 )
        v53 = *v51;
      if ( v53 <= *((_QWORD *)v65 + 5) )
        goto LABEL_171;
      if ( (v52 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230415LL);
      v54 = *((_DWORD *)v65 + 46);
      if ( (v54 & 0x20000) != 0 )
      {
        v55 = *v51;
        if ( *v51 < v53 )
        {
          v56 = (*((_DWORD *)v65 + 46) & 0x200) == 0;
          goto LABEL_166;
        }
        if ( *((_QWORD *)v65 + 5) > v53 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v65 + 34) + 16LL) && v53 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v57 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v57 < v55 )
            {
              if ( (v54 & 0x200) != 0 && v55 != v57 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230415LL);
              *v51 = v57;
            }
            goto LABEL_170;
          }
          if ( (v54 & 0x200) == 0 )
            goto LABEL_169;
          v56 = v55 == v53;
LABEL_166:
          if ( !v56 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230415LL);
LABEL_169:
          *v51 = v53;
        }
      }
LABEL_170:
      *((_QWORD *)v65 + 5) = v53;
LABEL_171:
      *((_QWORD *)v65 + 4) = 0LL;
      if ( (*((_DWORD *)v65 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3230416LL);
      v15 = *((unsigned int *)v65 + 46);
      if ( (v15 & 0x20000) == 0 )
        goto LABEL_187;
      v58 = *v51;
      if ( *v51 < 0 )
        goto LABEL_176;
      if ( *((__int64 *)v65 + 5) > 0 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)v65 + 34) + 16LL) )
        {
          if ( (v15 & 0x200) == 0 )
          {
LABEL_186:
            *v51 = 0LL;
            goto LABEL_187;
          }
          v59 = v58 == 0;
LABEL_183:
          if ( !v59 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3230416LL);
          goto LABEL_186;
        }
        if ( v58 > 0 )
        {
LABEL_176:
          v59 = (*((_DWORD *)v65 + 46) & 0x200) == 0;
          goto LABEL_183;
        }
      }
LABEL_187:
      *((_QWORD *)v65 + 5) = 0LL;
      *((_DWORD *)v65 + 60) = 0;
      *((_DWORD *)v65 + 124) |= 0x40u;
      *((_DWORD *)v65 + 124) &= 0xFFFFE5FF;
      goto LABEL_188;
    }
    v23 = v81;
    if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, v81[1], 1) )
    {
      v22 = v68;
      if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 296), v68 + 29) )
      {
LABEL_39:
        v69 = *(CLFS_LSN *)(a2 + 296);
        goto LABEL_40;
      }
    }
    else
    {
      v64 = *(_WORD *)v23;
      *(_WORD *)v23 = 65;
      v63 = 1;
      v24 = v23[16];
      v77.Buffer = v23;
      v77.ByteLength = v24;
      TxfTransWriteLogArray(a2, &v77, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
      v22 = v68;
    }
    v10 = 1;
    goto LABEL_39;
  }
}
