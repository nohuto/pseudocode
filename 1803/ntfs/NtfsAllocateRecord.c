/*
 * XREFs of NtfsAllocateRecord @ 0x1C00BC350
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     GetIndexBuffer @ 0x1C00E9C38 (GetIndexBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     WPP_SF_qqDD @ 0x1C003BDAC (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00A3310 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00BCFCC (NtfsAddDeallocatedRecords.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsExtendDataStream @ 0x1C00EA02C (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsGetUndoNextLsn @ 0x1C01196C0 (NtfsGetUndoNextLsn.c)
 *     NtfsExtendBitmap @ 0x1C0138FE0 (NtfsExtendBitmap.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C013BD7C (NtfsUninitializeRecordAllocation.c)
 *     NtfsFreeBitmapBuffer @ 0x1C015C4F8 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // r14
  __int64 v7; // r15
  __int64 v8; // r9
  int v9; // edx
  int v10; // ecx
  ULONG v11; // eax
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r13
  ULONG v15; // eax
  __int64 v16; // rdx
  ULONG v17; // r12d
  ULONG ClearBits; // eax
  __int64 v19; // rdi
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // r15d
  ULONG v24; // r12d
  unsigned int v25; // ecx
  unsigned int v26; // r11d
  unsigned int v27; // r10d
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // rdx
  unsigned int v31; // edi
  unsigned int v32; // edx
  unsigned int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // r12
  int v36; // eax
  __int64 v37; // r8
  int v38; // r13d
  char v39; // r12
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  int StartingRunIndex; // [rsp+28h] [rbp-130h]
  ULONG StartingRunIndexa[2]; // [rsp+28h] [rbp-130h]
  int v49; // [rsp+30h] [rbp-128h]
  __int64 v50; // [rsp+30h] [rbp-128h]
  int v51; // [rsp+38h] [rbp-120h]
  int v52; // [rsp+40h] [rbp-118h]
  char v53; // [rsp+70h] [rbp-E8h]
  char v54; // [rsp+71h] [rbp-E7h]
  ULONG v55; // [rsp+74h] [rbp-E4h]
  ULONG v56; // [rsp+78h] [rbp-E0h]
  ULONG v57; // [rsp+78h] [rbp-E0h]
  unsigned int v58; // [rsp+7Ch] [rbp-DCh] BYREF
  int v59; // [rsp+80h] [rbp-D8h]
  int v60; // [rsp+84h] [rbp-D4h]
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  PVOID v62; // [rsp+90h] [rbp-C8h] BYREF
  ULONG v63; // [rsp+98h] [rbp-C0h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-A8h] BYREF
  int v66[2]; // [rsp+B8h] [rbp-A0h]
  int v67; // [rsp+C0h] [rbp-98h]
  int v68; // [rsp+C4h] [rbp-94h]
  ULONG v69; // [rsp+C8h] [rbp-90h]
  __int64 v70; // [rsp+D0h] [rbp-88h]
  __int64 v71; // [rsp+D8h] [rbp-80h]
  _DWORD v72[2]; // [rsp+E0h] [rbp-78h] BYREF
  _QWORD v73[3]; // [rsp+E8h] [rbp-70h] BYREF
  __int64 v74; // [rsp+100h] [rbp-58h]
  _RTL_BITMAP v75; // [rsp+108h] [rbp-50h] BYREF
  unsigned int v76; // [rsp+168h] [rbp+10h] BYREF
  __int64 v77; // [rsp+170h] [rbp+18h]
  ULONG v78; // [rsp+178h] [rbp+20h] BYREF

  v77 = a3;
  BitMapBuffer = 0LL;
  v53 = 0;
  v54 = 0;
  v6 = *(_QWORD **)a2;
  v73[1] = v6;
  v7 = v6[22];
  *(_QWORD *)v66 = v7;
  v73[2] = v7;
  NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
  v9 = *(_DWORD *)(a2 + 28);
  v60 = v9;
  v10 = *(_DWORD *)(a2 + 32);
  v59 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  v56 = v11;
  v12 = 680LL;
  v13 = 710LL;
  if ( *(_QWORD **)(v7 + 48) != v6 )
    v12 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*(_QWORD *)a3 + 8LL) )
    {
      NtfsUninitializeRecordAllocation(a2);
      v10 = v59;
      v9 = v60;
    }
    v11 = v56;
  }
  if ( !*((_BYTE *)v6 + v12) )
    NtfsInitializeRecordAllocation(a1, (int)v6, a3, v9, v10, v11, a2);
  v14 = *(_QWORD *)(a2 + 8);
  v74 = v14;
  v15 = *(_DWORD *)(a2 + 16);
  v16 = v15 >> 3;
  v78 = v15 >> 3;
  v69 = v15 >> 3;
  v17 = *(_DWORD *)(a2 + 40);
  v63 = v17;
  if ( v17 >= v15 )
  {
    v17 = 0;
    if ( v6 == *(_QWORD **)(v6[22] + 48LL) )
      v17 = 16;
    v63 = v17;
  }
  if ( v14 )
  {
    LODWORD(v19) = v55;
    goto LABEL_31;
  }
  BitMapBuffer = (PULONG)(*(_QWORD *)v77 + *(unsigned __int16 *)(*(_QWORD *)v77 + 20LL));
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, *(_DWORD *)(a2 + 16));
  v53 = NtfsAddDeallocatedRecords(v7, (int)v6, 0, 0, (SIZE_T)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v17);
  v19 = ClearBits;
  v55 = ClearBits;
  if ( ClearBits != -1 )
  {
    v20 = v6[4] / (__int64)(unsigned int)v60;
    if ( v19 < v20 || v20 + (unsigned int)v59 <= *(unsigned int *)(a2 + 16) )
    {
      LOBYTE(v76) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)(unsigned int)v19 >> 3));
LABEL_23:
      v22 = v77;
      goto LABEL_24;
    }
  }
  LODWORD(v62) = (v59 + 63) & 0xFFFFFFC0;
  v58 = (unsigned int)v62 >> 3;
  if ( (_DWORD)v19 == -1 )
  {
    LODWORD(v19) = *(_DWORD *)(a2 + 16);
    v55 = v19;
    LOBYTE(v76) = 0;
  }
  else
  {
    LOBYTE(v76) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)v19 >> 3));
  }
  NtfsSnapshotScb(a1, (__int64)v6);
  LOBYTE(v49) = 1;
  LOBYTE(StartingRunIndex) = 1;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v6[21], v78, P, v58, StartingRunIndex, v49, 0, 1, v77);
  v21 = (int)v62;
  *(_DWORD *)(a2 + 16) += (_DWORD)v62;
  *(_DWORD *)(a2 + 20) += v21;
  v78 += v58;
  v69 = v78;
  v22 = v77;
  if ( *(_BYTE *)(*(_QWORD *)v77 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(a2);
    NtfsInitializeRecordAllocation(a1, (int)v6, v77, v60, v59, v56, a2);
    v14 = *(_QWORD *)(a2 + 8);
    v74 = v14;
    NtfsSnapshotScb(a1, v14);
    goto LABEL_23;
  }
LABEL_24:
  if ( !v14 )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) && (unsigned int)v19 < 0x10 )
    {
      *(_QWORD *)v66 = 0xCF000421CDLL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 270797, 0, StartingRunIndex);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF000421CDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 270797LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270797LL);
    }
    LOBYTE(v76) = BitMask[v19 & 7] | v76;
    LOBYTE(v52) = 0;
    LOBYTE(v51) = 0;
    LOBYTE(v49) = 0;
    LOBYTE(StartingRunIndex) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      v6[21],
      (unsigned int)v19 >> 3,
      &v76,
      1,
      StartingRunIndex,
      v49,
      v51,
      v52,
      v22);
LABEL_31:
    if ( !v14 )
      goto LABEL_99;
  }
  Bcb = 0LL;
  if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v14, 0LL);
  if ( !*(_QWORD *)(v14 + 264) )
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
  v23 = (v17 >> 3) & 0x1FFFF000;
  v58 = v23;
  v24 = v17 & 0x7FFF;
  v63 = v24;
  v25 = v78;
  v26 = (v78 + 4095) & 0xFFFFF000;
  LODWORD(v62) = v26;
  v27 = 0;
  v68 = 0;
  v57 = v67;
  v28 = 0xFFFFFFFFLL;
  while ( 1 )
  {
    v29 = v23;
    v30 = v23;
    if ( v27 > v26 )
      break;
    if ( v23 >= v25 )
    {
      v23 = 0;
      v58 = 0;
      LODWORD(v30) = 0;
      v29 = 0LL;
    }
    v31 = v29;
    if ( !(_DWORD)v30 && v6 == *(_QWORD **)(*(_QWORD *)v66 + 48LL) )
    {
      v32 = *(_DWORD *)(*(_QWORD *)v66 + 388LL);
      if ( v32 > 0x10 && v24 < v32 )
      {
        v24 = *(_DWORD *)(*(_QWORD *)v66 + 388LL);
        v63 = v24;
      }
    }
    v57 = v25 - v23;
    v67 = v25 - v23;
    v76 = v29;
    LODWORD(v70) = v29;
    LODWORD(v71) = v29;
    if ( v25 - v23 > 0x1000 )
    {
      v57 = 4096;
      v67 = 4096;
      v76 = v29;
      LODWORD(v70) = v29;
      LODWORD(v71) = v29;
    }
    if ( v53 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v29, 0xFFFFFFFFLL);
      v76 = v70;
    }
    else
    {
      v31 = v71;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v76 = v31;
    }
    NtfsPinStream(a1, v14, v23, v57, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v57);
    v53 = NtfsAddDeallocatedRecords(v66[0], (int)v6, 8 * v76, 0, (SIZE_T)&BitMapHeader);
    LODWORD(v19) = RtlFindClearBits(&BitMapHeader, 1u, v24);
    v33 = v76;
    v29 = v76;
    v28 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      if ( (_DWORD)v19 != -1 && (unsigned int)v19 < v24 )
        LODWORD(v19) = -1;
      v33 = v76;
      v26 = (unsigned int)v62;
      if ( v76 == (_DWORD)v62 - 4096 )
        break;
    }
    else
    {
      v26 = (unsigned int)v62;
    }
    if ( (_DWORD)v19 != -1 )
      goto LABEL_62;
    v24 = 0;
    v63 = 0;
    v27 = v68 + 4096;
    v68 += 4096;
    v23 = v33 + 4096;
    v58 = v33 + 4096;
    v25 = v78;
  }
  if ( (_DWORD)v19 == -1 )
  {
    if ( v53 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v29, 0xFFFFFFFFLL);
      v53 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_69;
  }
LABEL_62:
  v34 = v6[4] / (__int64)(unsigned int)v60;
  v30 = (unsigned int)(v19 + 8 * v29);
  if ( v30 < v34 || v34 + (unsigned int)v59 <= *(unsigned int *)(a2 + 16) )
  {
    v35 = *(_QWORD *)v66;
    goto LABEL_78;
  }
LABEL_69:
  v35 = *(_QWORD *)v66;
  if ( v14 == *(_QWORD *)(*(_QWORD *)v66 + 200LL) )
    v73[0] = NtfsGetUndoNextLsn(a1, v30, v29, v28);
  v54 = 1;
  if ( (_DWORD)v19 == -1 )
  {
    v36 = NtfsExtendBitmap(a1, v14, a2, (unsigned int)&BitMapHeader, (__int64)&v58, (__int64)&Bcb);
    BitMapBuffer = (PULONG)MmBadPointer;
    v23 = v58;
    LODWORD(v19) = -8 * v58 + v36;
  }
  else
  {
    v62 = 0LL;
    RtlInitializeBitMap(&v75, 0LL, 0);
    NtfsExtendBitmap(a1, v14, a2, (unsigned int)&v75, (__int64)&v78, (__int64)&v62);
    if ( v62 )
    {
      CcUnpinData(v62);
      v62 = 0LL;
    }
  }
  v69 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v14 == *(_QWORD *)(v35 + 200) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v35 + 48) + 168LL), (__int64)v73);
    v54 = 0;
  }
LABEL_78:
  if ( !RtlAreBitsClear(&BitMapHeader, v19, 1u) )
  {
    v71 = 0xD0000422F6LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271094, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD0000422F6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271094LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271094LL);
  }
  if ( v14 == *(_QWORD *)(v35 + 200) && !v23 && (unsigned int)v19 < 0x10 )
  {
    v70 = 0x220000422FDLL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271101, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x220000422FDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271101LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271101LL);
  }
  if ( v53 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 64) + 5352LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v53 = 0;
    BitMapHeader.Buffer = BitMapBuffer;
  }
  v72[0] = v19;
  v72[1] = 1;
  NtfsWriteLog(a1, v14, (_DWORD)Bcb, 21, (__int64)v72, 8, 22, (__int64)v72, 8, v23, 0, 0, v57);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v50) = 1;
    StartingRunIndexa[0] = v19;
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, v37, a1, &BitMapHeader, *(_QWORD *)StartingRunIndexa, v50);
  }
  RtlSetBits(&BitMapHeader, v19, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v19) = v19 + 8 * v23;
  v55 = v19;
  v7 = *(_QWORD *)v66;
LABEL_99:
  --*(_DWORD *)(a2 + 20);
  v38 = v19 + 1;
  if ( (signed __int64)((unsigned int)v60 * (unsigned __int64)(unsigned int)(v19 + 1)) <= v6[4] )
  {
    v39 = v54;
  }
  else
  {
    if ( v6 == *(_QWORD **)(v7 + 48) )
      v73[0] = NtfsGetUndoNextLsn(a1, v16, v13, v8);
    v39 = 1;
    NtfsExtendDataStream(a1, (int)v6);
    v40 = *(_QWORD **)(v7 + 48);
    if ( v6 == v40 )
    {
      NtfsWriteCompensationLogRecord(a1, v40[21], (__int64)v73);
      v39 = 0;
    }
  }
  if ( (int)v19 > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = v19;
  if ( v39 && v6[21] == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967277LL, 271269LL);
    v41 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 72LL);
    if ( !*v41 )
    {
      v42 = (_QWORD *)(a1 + 112);
      v43 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(v43 + 8) != a1 + 112 )
        __fastfail(3u);
      *v41 = v43;
      v41[1] = v42;
      *(_QWORD *)(v43 + 8) = v41;
      *v42 = v41;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 96LL) + 64LL));
    }
    LODWORD(v19) = v55;
  }
  NtfsReleaseFcbEx(a1, v6[21], 0);
  if ( v53 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v44, v45);
  *(_DWORD *)(a2 + 40) = v38;
  return (unsigned int)v19;
}
