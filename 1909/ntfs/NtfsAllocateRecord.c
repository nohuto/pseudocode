/*
 * XREFs of NtfsAllocateRecord @ 0x1C00EA628
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00EA3BC (NtfsAllocateMftRecord.c)
 *     GetIndexBuffer @ 0x1C011D0A4 (GetIndexBuffer.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     WPP_SF_qqDD @ 0x1C004189C (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01184AC (NtfsWriteCompensationLogRecord.c)
 *     NtfsAddDeallocatedRecords @ 0x1C011AEB0 (NtfsAddDeallocatedRecords.c)
 *     NtfsExtendDataStream @ 0x1C011B77C (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011D4A0 (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsGetUndoNextLsn @ 0x1C014B64C (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C014DF00 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C0159708 (NtfsExtendBitmap.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C015B39C (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r9
  int v9; // edx
  int v10; // ecx
  ULONG v11; // eax
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r12
  ULONG v15; // eax
  __int64 v16; // rdx
  ULONG v17; // r13d
  __int64 v18; // rbx
  ULONG v19; // r12d
  ULONG v20; // r13d
  unsigned int v21; // ecx
  unsigned int v22; // r10d
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r9
  ULONG v26; // eax
  ULONG v27; // ebx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // edx
  char v31; // r8
  ULONG v32; // r10d
  ULONG v33; // r9d
  ULONG v34; // ebx
  ULONG v35; // ebx
  __int64 i; // rcx
  __int64 v37; // rax
  __int64 v38; // r13
  __int64 v39; // r8
  __int64 v40; // rbx
  ULONG v41; // eax
  unsigned __int64 v42; // rax
  PVOID PoolWithTag; // rax
  size_t v44; // r8
  int v45; // eax
  int v46; // r12d
  char v47; // r13
  ULONG ClearBits; // eax
  __int64 v49; // rax
  __int64 *v50; // rcx
  __int64 v51; // rdx
  unsigned int v52; // eax
  __int64 v53; // r8
  __int64 v54; // r9
  _QWORD *v56; // rcx
  _QWORD *v57; // rax
  __int64 v58; // rdx
  int StartingRunIndex; // [rsp+28h] [rbp-140h]
  ULONG StartingRunIndexa[2]; // [rsp+28h] [rbp-140h]
  __int64 v61; // [rsp+30h] [rbp-138h]
  char v62; // [rsp+70h] [rbp-F8h]
  char v63; // [rsp+71h] [rbp-F7h]
  ULONG v64; // [rsp+74h] [rbp-F4h]
  ULONG v65; // [rsp+74h] [rbp-F4h]
  unsigned int v66; // [rsp+74h] [rbp-F4h]
  ULONG v67; // [rsp+78h] [rbp-F0h]
  ULONG v68; // [rsp+7Ch] [rbp-ECh] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-E8h] BYREF
  int v70; // [rsp+90h] [rbp-D8h]
  int v71; // [rsp+94h] [rbp-D4h]
  PVOID Bcb; // [rsp+98h] [rbp-D0h] BYREF
  ULONG v73; // [rsp+A0h] [rbp-C8h]
  unsigned int v74; // [rsp+A4h] [rbp-C4h]
  int v75; // [rsp+A8h] [rbp-C0h]
  PVOID v76; // [rsp+B0h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned int v78; // [rsp+C0h] [rbp-A8h]
  unsigned int v79; // [rsp+C4h] [rbp-A4h]
  int v80; // [rsp+C8h] [rbp-A0h]
  unsigned int v81; // [rsp+CCh] [rbp-9Ch]
  _RTL_BITMAP v82; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v83; // [rsp+E0h] [rbp-88h] BYREF
  __int64 UndoNextLsn; // [rsp+E8h] [rbp-80h] BYREF
  int v85; // [rsp+F0h] [rbp-78h]
  __int64 v86; // [rsp+F8h] [rbp-70h]
  __int64 v87; // [rsp+100h] [rbp-68h]
  __int64 v88; // [rsp+108h] [rbp-60h]
  __int64 v89; // [rsp+110h] [rbp-58h]
  __int64 v90; // [rsp+118h] [rbp-50h]
  __int64 v91; // [rsp+120h] [rbp-48h]
  unsigned int v92; // [rsp+178h] [rbp+10h] BYREF
  __int64 *v93; // [rsp+180h] [rbp+18h]
  ULONG v94; // [rsp+188h] [rbp+20h] BYREF

  v93 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  BitMapBuffer = 0LL;
  UndoNextLsn = 0LL;
  v83 = 0LL;
  v62 = 0;
  v63 = 0;
  v6 = *(_QWORD *)a2;
  v86 = v6;
  v89 = *(_QWORD *)(v6 + 176);
  v7 = v89;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  v9 = *(_DWORD *)(a2 + 28);
  v71 = v9;
  v10 = *(_DWORD *)(a2 + 32);
  v70 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  v68 = v11;
  v12 = 680LL;
  v13 = 710LL;
  if ( *(_QWORD *)(v89 + 48) != v6 )
    v12 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a3 + 8) )
    {
      NtfsUninitializeRecordAllocation(a2);
      v10 = v70;
      v9 = v71;
    }
    v11 = v68;
  }
  if ( !*(_BYTE *)(v12 + v6) )
    NtfsInitializeRecordAllocation(a1, v6, (int)a3, v9, v10, v11, a2);
  v14 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)&v82.SizeOfBitMap = v14;
  v91 = v14;
  v15 = *(_DWORD *)(a2 + 16);
  v16 = v15 >> 3;
  v94 = v15 >> 3;
  v81 = v15 >> 3;
  v17 = *(_DWORD *)(a2 + 40);
  v73 = v17;
  if ( v17 >= v15 )
  {
    v17 = 0;
    if ( v6 == *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL) )
      v17 = 16;
    v73 = v17;
  }
  if ( v14 )
  {
    LODWORD(v18) = v67;
    goto LABEL_12;
  }
  BitMapBuffer = (PULONG)(*v93 + *(unsigned __int16 *)(*v93 + 20));
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, *(_DWORD *)(a2 + 16));
  v62 = NtfsAddDeallocatedRecords(v7, v6, 0, 0, (SIZE_T)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v17);
  v18 = ClearBits;
  v67 = ClearBits;
  if ( ClearBits != -1 )
  {
    v49 = *(_QWORD *)(v6 + 32) / (__int64)(unsigned int)v71;
    if ( v18 < v49 || v49 + (unsigned int)v70 <= *(unsigned int *)(a2 + 16) )
    {
      LOBYTE(v92) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)(unsigned int)v18 >> 3));
LABEL_108:
      v50 = v93;
      goto LABEL_109;
    }
  }
  v74 = (v70 + 63) & 0xFFFFFFC0;
  v66 = v74 >> 3;
  if ( (_DWORD)v18 == -1 )
  {
    LODWORD(v18) = *(_DWORD *)(a2 + 16);
    v67 = v18;
    LOBYTE(v92) = 0;
  }
  else
  {
    LOBYTE(v92) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)v18 >> 3));
  }
  NtfsSnapshotScb(a1, v6);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    *(_QWORD *)(v6 + 168),
    v94,
    (char *)P,
    v66,
    1,
    1u,
    0,
    1,
    v93);
  v52 = v74;
  *(_DWORD *)(a2 + 16) += v74;
  *(_DWORD *)(a2 + 20) += v52;
  v94 += v66;
  v81 = v94;
  v50 = v93;
  if ( *(_BYTE *)(*v93 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2);
    NtfsInitializeRecordAllocation(a1, v6, (int)v93, v71, v70, v68, a2);
    v14 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)&v82.SizeOfBitMap = v14;
    v91 = v14;
    NtfsSnapshotScb(a1, v14);
    goto LABEL_108;
  }
LABEL_109:
  if ( !v14 )
  {
    if ( v6 == *(_QWORD *)(v7 + 48) && (unsigned int)v18 < 0x10 )
    {
      v90 = 0xCF00042252LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 270930, 0, StartingRunIndex);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042252LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 270930LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270930LL);
    }
    LOBYTE(v92) = BitMask[v18 & 7] | v92;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(v6 + 168),
      (unsigned int)v18 >> 3,
      (char *)&v92,
      1u,
      0,
      0,
      0,
      0,
      v50);
LABEL_12:
    if ( !v14 )
      goto LABEL_101;
  }
  Bcb = 0LL;
  if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v14, 0LL);
  if ( !*(_QWORD *)(v14 + 264) )
    NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
  v19 = (v17 >> 3) & 0x1FFFF000;
  v68 = v19;
  v20 = v17 & 0x7FFF;
  v73 = v20;
  v21 = v94;
  v22 = (v94 + 4095) & 0xFFFFF000;
  v74 = v22;
  v23 = 0LL;
  v80 = 0;
  v24 = v78;
  v92 = v78;
  v25 = 0xFFFFFFFFLL;
  while ( 1 )
  {
    v26 = v19;
    v64 = v19;
    if ( (unsigned int)v23 > v22 )
      break;
    if ( v19 >= v21 )
    {
      v19 = 0;
      v68 = 0;
      v26 = 0;
      v64 = 0;
    }
    if ( v26 )
    {
      v27 = v64;
    }
    else
    {
      v27 = 0;
      if ( v6 == *(_QWORD *)(v7 + 48) )
      {
        v28 = *(_DWORD *)(v7 + 396);
        if ( v28 > 0x10 && v20 < v28 )
        {
          v20 = *(_DWORD *)(v7 + 396);
          v73 = v20;
        }
      }
    }
    v29 = v21 - v19;
    v78 = v21 - v19;
    if ( v21 - v19 > 0x1000 )
      v29 = 4096;
    v92 = v29;
    v78 = v29;
    if ( v62 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v23, 0xFFFFFFFFLL);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsPinStream(a1, *(_QWORD *)&v82.SizeOfBitMap, v27, v92, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v92);
    v30 = 8 * v27;
    v75 = 8 * v27;
    v31 = 0;
    v32 = 8 * v27 + BitMapHeader.SizeOfBitMap - 1;
    v79 = v32;
    v33 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v65 = v33;
    if ( v6 == *(_QWORD *)(v7 + 48) && (*(_DWORD *)(v7 + 5184) & 1) != 0 )
    {
      v34 = *(_DWORD *)(v6 + 672);
      if ( v30 <= v34 && v34 <= v32 )
      {
        v35 = v34 - v30;
        memmove(*(void **)(v7 + 5640), BitMapHeader.Buffer, v33);
        BitMapHeader.Buffer = *(PULONG *)(v7 + 5640);
        v31 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v35 >> 3)) = -1;
        v32 = v79;
        v30 = v75;
        v33 = v65;
        if ( *(_DWORD *)(v6 + 672) + 1 <= v79 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v35 + 1) >> 3)) = -1;
      }
    }
    for ( i = *(_QWORD *)(v6 + 544); ; i = *(_QWORD *)i )
    {
      v88 = i;
      if ( i == v6 + 544 )
        break;
      v40 = 0LL;
      while ( 1 )
      {
        v85 = v40;
        if ( (unsigned int)v40 >= *(_DWORD *)(i + 44) )
          break;
        v41 = *(_DWORD *)(i + 4 * v40 + 48);
        if ( v30 <= v41 && v41 <= v32 )
        {
          v42 = v41 - v30;
          LODWORD(v76) = v42;
          if ( !v31 )
          {
            if ( v6 == *(_QWORD *)(v7 + 48) )
            {
              PoolWithTag = *(PVOID *)(v7 + 5640);
              v44 = v33;
            }
            else
            {
              v90 = v33;
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v33, 0x4246744Eu);
              v44 = v90;
            }
            v87 = (__int64)PoolWithTag;
            memmove(PoolWithTag, BitMapHeader.Buffer, v44);
            BitMapHeader.Buffer = (PULONG)v87;
            v31 = 1;
            v42 = (unsigned int)v76;
            v32 = v79;
          }
          *((_BYTE *)BitMapHeader.Buffer + (v42 >> 3)) |= BitMask[v42 & 7];
          i = v88;
          v30 = v75;
        }
        v40 = (unsigned int)(v40 + 1);
        v33 = v65;
      }
    }
    v62 = v31;
    LODWORD(v18) = RtlFindClearBits(&BitMapHeader, 1u, v20);
    v25 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( (_DWORD)v18 != -1 && (unsigned int)v18 < v20 )
        LODWORD(v18) = -1;
      v22 = v74;
      if ( v19 == v74 - 4096 )
        break;
    }
    else
    {
      v22 = v74;
    }
    if ( (_DWORD)v18 != -1 )
      goto LABEL_41;
    v20 = 0;
    v73 = 0;
    v23 = (unsigned int)(v80 + 4096);
    v80 += 4096;
    v19 += 4096;
    v68 = v19;
    v21 = v94;
  }
  if ( (_DWORD)v18 == -1 )
  {
    if ( v62 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v23, 0xFFFFFFFFLL);
      v62 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_72;
  }
LABEL_41:
  v37 = *(_QWORD *)(v6 + 32) / (__int64)(unsigned int)v71;
  v24 = (unsigned int)v18 + 8 * v19;
  if ( v24 < v37 || v37 + (unsigned int)v70 <= *(unsigned int *)(a2 + 16) )
  {
    v38 = *(_QWORD *)&v82.SizeOfBitMap;
    goto LABEL_43;
  }
LABEL_72:
  v38 = *(_QWORD *)&v82.SizeOfBitMap;
  if ( *(_QWORD *)&v82.SizeOfBitMap == *(_QWORD *)(v7 + 208) )
    UndoNextLsn = NtfsGetUndoNextLsn(a1, v24, v23, v25);
  v63 = 1;
  if ( (_DWORD)v18 == -1 )
  {
    v45 = NtfsExtendBitmap(a1, v38, a2, (unsigned int)&BitMapHeader, (__int64)&v68, (__int64)&Bcb);
    BitMapBuffer = (PULONG)MmBadPointer;
    v19 = v68;
    LODWORD(v18) = -8 * v68 + v45;
  }
  else
  {
    v76 = 0LL;
    *(_QWORD *)&v82.SizeOfBitMap = 0LL;
    v82.Buffer = 0LL;
    RtlInitializeBitMap(&v82, 0LL, 0);
    NtfsExtendBitmap(a1, v38, a2, (unsigned int)&v82, (__int64)&v94, (__int64)&v76);
    if ( v76 )
    {
      CcUnpinData(v76);
      v76 = 0LL;
    }
  }
  v81 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v38 == *(_QWORD *)(v7 + 208) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL), &UndoNextLsn);
    v63 = 0;
  }
LABEL_43:
  if ( !RtlAreBitsClear(&BitMapHeader, v18, 1u) )
  {
    v88 = 0xD00004237BLL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271227, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD00004237BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271227LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271227LL);
  }
  if ( v38 == *(_QWORD *)(v7 + 208) && !v19 && (unsigned int)v18 < 0x10 )
  {
    v87 = 0x22000042382LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271234, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x22000042382LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271234LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271234LL);
  }
  if ( v62 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5640LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v62 = 0;
    BitMapHeader.Buffer = BitMapBuffer;
  }
  v83 = (unsigned int)v18 | 0x100000000LL;
  NtfsWriteLog(a1, v38, Bcb, 21, &v83, 8, 22, &v83, 8, v19, 0, 0, v92);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v61) = 1;
    StartingRunIndexa[0] = v18;
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, v39, a1, &BitMapHeader, *(_QWORD *)StartingRunIndexa, v61);
  }
  RtlSetBits(&BitMapHeader, v18, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v18) = v18 + 8 * v19;
  v67 = v18;
LABEL_101:
  --*(_DWORD *)(a2 + 20);
  v46 = v18 + 1;
  if ( (signed __int64)((unsigned int)v71 * (unsigned __int64)(unsigned int)(v18 + 1)) > *(_QWORD *)(v6 + 32) )
  {
    if ( v6 == *(_QWORD *)(v7 + 48) )
      UndoNextLsn = NtfsGetUndoNextLsn(a1, v16, v13, v8);
    v47 = 1;
    NtfsExtendDataStream(a1);
    v51 = *(_QWORD *)(v7 + 48);
    if ( v6 == v51 )
    {
      NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(v51 + 168), &UndoNextLsn);
      v47 = 0;
    }
  }
  else
  {
    v47 = v63;
  }
  if ( (int)v18 > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = v18;
  if ( v47 && *(_QWORD *)(v6 + 168) == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967277LL, 271402LL);
    v56 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 80LL);
    if ( !*v56 )
    {
      v57 = (_QWORD *)(a1 + 144);
      v58 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v58 + 8) != a1 + 144 )
        __fastfail(3u);
      *v56 = v58;
      v56[1] = v57;
      *(_QWORD *)(v58 + 8) = v56;
      *v57 = v56;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 104LL) + 64LL));
    }
    LODWORD(v18) = v67;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( v62 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v53, v54);
  *(_DWORD *)(a2 + 40) = v46;
  return (unsigned int)v18;
}
