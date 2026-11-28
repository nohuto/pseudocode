/*
 * XREFs of TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C005CB98 (TxfAlreadyWroteClr.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C01376C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025B908 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026E7B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFcbInfoUpdateFile(__int64 a1, const CLFS_LSN *a2, _BYTE *a3, CLFS_LSN *a4)
{
  __int64 v7; // r12
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ecx
  const char *v20; // rax
  PVOID PoolWithTag; // rbx
  unsigned int v22; // eax
  int v23; // ecx
  ULONG v24; // r8d
  ULONGLONG ullOffset; // rax
  __int64 v26; // rax
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // r13
  __int64 *v32; // rbx
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // rdx
  int v36; // eax
  char v37; // al
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // ecx
  unsigned int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // [rsp+20h] [rbp-1C8h]
  size_t v45; // [rsp+38h] [rbp-1B0h]
  char v46; // [rsp+70h] [rbp-178h]
  int v47; // [rsp+74h] [rbp-174h]
  __int64 v48; // [rsp+80h] [rbp-168h] BYREF
  __int64 v49; // [rsp+88h] [rbp-160h]
  PVOID P; // [rsp+90h] [rbp-158h]
  int v51; // [rsp+98h] [rbp-150h] BYREF
  __int64 Scb; // [rsp+A0h] [rbp-148h]
  __int64 v53; // [rsp+A8h] [rbp-140h] BYREF
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-138h]
  ULONGLONG v55; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-128h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-120h]
  __int64 *v58; // [rsp+D0h] [rbp-118h]
  __int64 v59; // [rsp+D8h] [rbp-110h]
  __int64 v60; // [rsp+E0h] [rbp-108h]
  __int64 v61; // [rsp+E8h] [rbp-100h]
  CLFS_WRITE_ENTRY v62; // [rsp+F0h] [rbp-F8h] BYREF
  _BYTE *v63; // [rsp+100h] [rbp-E8h]
  int v64; // [rsp+108h] [rbp-E0h]
  _QWORD v65[12]; // [rsp+110h] [rbp-D8h] BYREF
  __int128 Src; // [rsp+170h] [rbp-78h] BYREF
  __int128 v67; // [rsp+180h] [rbp-68h]
  __int128 v68; // [rsp+190h] [rbp-58h]
  __int64 v69; // [rsp+1A0h] [rbp-48h]

  plsn1 = a4;
  v61 = a1;
  v56 = 0LL;
  v53 = 0LL;
  v49 = 0LL;
  Src = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v48 = 0LL;
  v7 = 0LL;
  Scb = 0LL;
  v47 = 0;
  v46 = 0;
  P = 0LL;
  v51 = 0;
  if ( *((_DWORD *)a3 + 16) < 0xA8u )
    TxfRaiseBoundsCheckFailure();
  memset(v65, 0, 0x58uLL);
  v8 = TxfOpenFileCheckId(a1, (__int64)a2, (__int64)a3, (__int64 *)a3 + 10, 0LL, 2, a3[74] & 8, 0LL, &v56, &v53);
  if ( v8 >= 0 )
  {
    v49 = *(_QWORD *)(v53 + 24);
    v15 = *(_QWORD *)(v49 + 168);
    v57 = v15;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v15 + 96), 0);
    v46 = 1;
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    if ( (*(_DWORD *)(v49 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3243127LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      TxfRebuildTxfStructuresForRecovery(a1, v49, (__int64)a2, &v48);
      v16 = v48;
      v17 = *(_QWORD *)(v48 + 88);
      *(_OWORD *)(v17 + 16) = *((_OWORD *)a3 + 6);
      *(_OWORD *)(v17 + 32) = *((_OWORD *)a3 + 7);
      *(_OWORD *)(v17 + 48) = *((_OWORD *)a3 + 8);
      *(_QWORD *)(v17 + 64) = *((_QWORD *)a3 + 18);
      *(_WORD *)(v17 + 78) &= ~2u;
      *(_WORD *)(v17 + 78) |= 1u;
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      v48 = 0LL;
    }
    else if ( (*a3 & 2) != 0 || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v15 + 232)) )
    {
      v18 = *(_DWORD *)(v15 + 176);
      if ( ((v18 ^ *((_DWORD *)a3 + 36)) & 0x410) != 0 )
      {
        v19 = -1073741566;
        if ( v18 )
          v19 = *(_DWORD *)(v15 + 176);
        v20 = "CCORC";
        if ( !v18 )
          v20 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31932, v20, v19);
        if ( NtfsStatusDebugFlags )
        {
          v14 = 3243197LL;
          goto LABEL_22;
        }
      }
      else
      {
        if ( (*a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, *((_DWORD *)a3 + 1), 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xA8uLL, 0x31667854u);
          P = PoolWithTag;
          v22 = *((_DWORD *)a3 + 16);
          if ( v22 > 0xA8 )
            v22 = 168;
          memmove(PoolWithTag, a3, v22);
          v62.Buffer = PoolWithTag;
          v62.ByteLength = 168;
          v23 = 2 * *((unsigned __int16 *)a3 + 44);
          v24 = 1;
          if ( (unsigned int)(v23 + 168) > 0xA8 )
          {
            v63 = a3 + 168;
            v64 = v23;
            v24 = 2;
          }
          *(_WORD *)P = 65;
          TxfTransWriteLogArray(
            (LONGLONG)a2,
            &v62,
            v24,
            ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
            a1,
            0,
            1,
            0,
            0LL);
        }
        if ( (*a3 & 1) != 0 )
          ullOffset = plsn1->ullOffset;
        else
          ullOffset = a2[37].ullOffset;
        v55 = ullOffset;
        v26 = *(_QWORD *)(v15 + 152);
        v27 = *(_DWORD *)(v15 + 176);
        *(_OWORD *)(v15 + 128) = *((_OWORD *)a3 + 6);
        *(_OWORD *)(v15 + 144) = *((_OWORD *)a3 + 7);
        *(_OWORD *)(v15 + 160) = *((_OWORD *)a3 + 8);
        *(_QWORD *)(v15 + 176) = *((_QWORD *)a3 + 18);
        *(_QWORD *)(v15 + 152) = v26;
        *(_DWORD *)(v15 + 176) &= 0xFFFFB1EF;
        *(_DWORD *)(v15 + 176) |= v27 & 0x4E10;
        Src = *(_OWORD *)(v15 + 128);
        v67 = *(_OWORD *)(v15 + 144);
        v68 = *(_OWORD *)(v15 + 160);
        v69 = *(_QWORD *)(v15 + 176);
        NtfsUpdateStandardInformation(a1, v15, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v28 = *(_DWORD *)(v15 + 8);
        if ( v28 != 5 && *(_DWORD *)(*(_QWORD *)(v15 + 312) + 88LL) != v28 )
        {
          v31 = NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v65);
          if ( !v31 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3243353, v30, (int *)(v15 + 8), v15, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA100317D59LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3243353LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v15 + 8, v57, 3243353LL);
          }
          v32 = (__int64 *)(v65[0] + *(unsigned __int16 *)(v65[0] + 20LL));
          v58 = v32;
          while ( v31 )
          {
            if ( !v7 )
            {
              v33 = *(_DWORD *)(v15 + 8);
              if ( v33 == 5 || (v34 = *(_QWORD *)(v15 + 312), *(_DWORD *)(v34 + 88) == v33) )
              {
                v35 = *(_QWORD *)(v15 + 96);
                v34 = *(_QWORD *)(v35 + 6296);
              }
              else
              {
                v35 = *(_QWORD *)(v15 + 96);
              }
              v7 = NtfsCreateFcb(a1, v35, (volatile signed __int32 *)v34, *v32, 66, &v51);
              v59 = v7;
              Scb = (__int64)NtfsCreateScb(a1, v7, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
              v60 = Scb;
            }
            NtfsUpdateFileNameInIndex(a1, Scb, (__int64)v32, (__int64 *)&Src, v15 + 8, 0, 0LL);
            HIWORD(v36) = HIWORD(v47);
            LOWORD(v36) = v47 + 1;
            v47 = v36;
            if ( v65[5] )
            {
              LODWORD(v45) = 0;
              v37 = NtfsLookupExternalAttribute(a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, v45, (__int64)v65);
            }
            else
            {
              v37 = NtfsLookupInFileRecord(a1, v15, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v65);
            }
            v31 = v37;
            if ( v37 )
            {
              v32 = (__int64 *)(v65[0] + *(unsigned __int16 *)(v65[0] + 20LL));
              v58 = v32;
              if ( !v7 || *(_DWORD *)v32 == *(_DWORD *)(v7 + 8) )
              {
                if ( (unsigned __int16)v47 >= 4u )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  v47 = 0;
                }
              }
              else
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseFcbEx(a1, v7, 0);
                v7 = 0LL;
                v59 = 0LL;
                Scb = 0LL;
                v60 = 0LL;
              }
            }
          }
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v15,
            v29,
            v30,
            v44,
            0,
            ((*(_DWORD *)(v15 + 4) >> 20) & 1) == 0,
            (__int64 *)&v55,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          v38 = *(_QWORD *)(v15 + 320);
          if ( v38 && (*((_DWORD *)a3 + 38) & 2) != 0 && (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v38 + 136), 1u);
            v39 = *(_QWORD *)(v15 + 320);
            v48 = v39;
            v40 = *(_QWORD *)(v39 + 48);
            if ( v40 )
            {
              *(_QWORD *)(v40 + 40) = *((_QWORD *)a3 + 20);
              v39 = *(_QWORD *)(v15 + 320);
            }
            v41 = *(_DWORD *)(v39 + 4);
            if ( (*((_DWORD *)a3 + 38) & 1) != 0 )
              v42 = v41 | 0x8000;
            else
              v42 = v41 & 0xFFFF7FFF;
            *(_DWORD *)(v39 + 4) = v42;
          }
        }
      }
    }
  }
  else if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31810, "Status", v8);
    if ( v8 == -1073741801
      || (v9 = (unsigned int)(v8 + 1073741697), (unsigned int)v9 <= 0x22) && (v10 = 0x408000001LL, _bittest64(&v10, v9)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v8 == -1072037845
           || v8 == -1073741202
           || v8 == -1073741435
           || v8 == -1073741496
           || (v11 = (unsigned int)(v8 + 1073741667), (unsigned int)v11 <= 0x23)
           && (v12 = 0x800000041LL, _bittest64(&v12, v11))
           || (unsigned int)(v8 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v8 + 1073741811))
           || v8 == -2147483626
           || v8 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
    {
      v14 = 3243075LL;
LABEL_22:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v14);
    }
  }
  v43 = v48;
  if ( v48 )
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 136));
  if ( v46 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v49 + 176));
  NtfsCleanupAttributeContext(v43, v65);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
