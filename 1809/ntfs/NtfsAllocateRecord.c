/*
 * XREFs of NtfsAllocateRecord @ 0x1C01130C8
 * Callers:
 *     GetIndexBuffer @ 0x1C00F3558 (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x1C0112E60 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     WPP_SF_qqDD @ 0x1C003FE80 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00AE8A4 (NtfsWriteCompensationLogRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsExtendDataStream @ 0x1C00F1BBC (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0128EE8 (NtfsAddDeallocatedRecords.c)
 *     NtfsGetUndoNextLsn @ 0x1C012EA68 (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C012F75C (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C014921C (NtfsExtendBitmap.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C014C5D4 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // ecx
  ULONG v11; // eax
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r13
  ULONG v15; // eax
  __int64 v16; // rdx
  ULONG v17; // r12d
  ULONG ClearBits; // eax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 *v25; // rcx
  unsigned int v26; // r12d
  ULONG v27; // eax
  __int64 v28; // r8
  unsigned int v29; // r11d
  unsigned int v30; // r10d
  __int64 v31; // r9
  unsigned int v32; // ecx
  __int64 v33; // rdx
  unsigned int v34; // ebx
  unsigned int v35; // edx
  unsigned int v36; // edx
  char v37; // r8
  ULONG v38; // r9d
  ULONG v39; // r10d
  ULONG v40; // ebx
  ULONG v41; // ebx
  __int64 i; // rcx
  __int64 v43; // rbx
  ULONG v44; // eax
  unsigned __int64 v45; // rax
  PVOID PoolWithTag; // rax
  ULONG v47; // eax
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // r8
  int v51; // r12d
  char v52; // r13
  __int64 v53; // rdx
  _QWORD *v54; // rcx
  _QWORD *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  int StartingRunIndex; // [rsp+28h] [rbp-140h]
  ULONG StartingRunIndexa[2]; // [rsp+28h] [rbp-140h]
  __int64 v62; // [rsp+30h] [rbp-138h]
  char v63; // [rsp+70h] [rbp-F8h]
  char v64; // [rsp+71h] [rbp-F7h]
  ULONG v65; // [rsp+74h] [rbp-F4h]
  unsigned int v66; // [rsp+78h] [rbp-F0h]
  unsigned int v67; // [rsp+78h] [rbp-F0h]
  int v68; // [rsp+78h] [rbp-F0h]
  ULONG v69; // [rsp+7Ch] [rbp-ECh] BYREF
  ULONG v70; // [rsp+80h] [rbp-E8h]
  int v71; // [rsp+84h] [rbp-E4h]
  unsigned int v72; // [rsp+88h] [rbp-E0h]
  PVOID Bcb; // [rsp+90h] [rbp-D8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-D0h] BYREF
  ULONG v75; // [rsp+A8h] [rbp-C0h]
  ULONG v76; // [rsp+ACh] [rbp-BCh]
  PVOID v77; // [rsp+B0h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned int v79; // [rsp+C0h] [rbp-A8h]
  unsigned int v80; // [rsp+C4h] [rbp-A4h]
  __int64 v81; // [rsp+C8h] [rbp-A0h]
  int v82; // [rsp+D0h] [rbp-98h]
  unsigned int v83; // [rsp+D4h] [rbp-94h]
  int v84; // [rsp+D8h] [rbp-90h]
  __int64 v85; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v86[2]; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v87; // [rsp+F8h] [rbp-70h]
  __int64 v88; // [rsp+100h] [rbp-68h]
  __int64 v89; // [rsp+108h] [rbp-60h]
  __int64 v90; // [rsp+110h] [rbp-58h]
  _RTL_BITMAP v91; // [rsp+118h] [rbp-50h] BYREF
  unsigned int v92; // [rsp+178h] [rbp+10h] BYREF
  __int64 *v93; // [rsp+180h] [rbp+18h]
  ULONG HintIndex; // [rsp+188h] [rbp+20h] BYREF

  v93 = a3;
  BitMapBuffer = 0LL;
  v63 = 0;
  v64 = 0;
  v6 = *(_QWORD *)a2;
  v86[1] = v6;
  v89 = *(_QWORD *)(v6 + 176);
  v7 = v89;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
  v9 = *(unsigned int *)(a2 + 28);
  v72 = *(_DWORD *)(a2 + 28);
  v10 = *(_DWORD *)(a2 + 32);
  v71 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  v69 = v11;
  v12 = 680LL;
  v13 = 710LL;
  if ( *(_QWORD *)(v89 + 48) != v6 )
    v12 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a3 + 8) )
    {
      NtfsUninitializeRecordAllocation(a2, v9, 710LL, v8);
      v10 = v71;
      LODWORD(v9) = v72;
    }
    v11 = v69;
  }
  if ( !*(_BYTE *)(v12 + v6) )
    NtfsInitializeRecordAllocation(a1, v6, a3, v9, v10, v11, a2);
  v14 = *(_QWORD *)(a2 + 8);
  v90 = v14;
  v15 = *(_DWORD *)(a2 + 16);
  v16 = v15 >> 3;
  v70 = v15 >> 3;
  v83 = v15 >> 3;
  v17 = *(_DWORD *)(a2 + 40);
  HintIndex = v17;
  v76 = v17;
  if ( v17 >= v15 )
  {
    v17 = 0;
    if ( v6 == *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL) )
      v17 = 16;
    HintIndex = v17;
    v76 = v17;
  }
  if ( v14 )
  {
    LODWORD(v19) = v65;
    goto LABEL_29;
  }
  BitMapBuffer = (PULONG)(*v93 + *(unsigned __int16 *)(*v93 + 20));
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, *(_DWORD *)(a2 + 16));
  v63 = NtfsAddDeallocatedRecords(v7, v6, 0, 0, (SIZE_T)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v17);
  v19 = ClearBits;
  v65 = ClearBits;
  if ( ClearBits != -1 )
  {
    v20 = *(_QWORD *)(v6 + 32) / (__int64)v72;
    if ( v19 < v20 || v20 + (unsigned int)v71 <= *(unsigned int *)(a2 + 16) )
    {
      LOBYTE(v92) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)(unsigned int)v19 >> 3));
LABEL_23:
      v25 = v93;
      goto LABEL_24;
    }
  }
  LODWORD(v81) = (v71 + 63) & 0xFFFFFFC0;
  v66 = (unsigned int)v81 >> 3;
  if ( (_DWORD)v19 == -1 )
  {
    LODWORD(v19) = *(_DWORD *)(a2 + 16);
    v65 = v19;
    LOBYTE(v92) = 0;
  }
  else
  {
    LOBYTE(v92) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)v19 >> 3));
  }
  NtfsSnapshotScb(a1, v6);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    *(_QWORD *)(v6 + 168),
    v70,
    (char *)P,
    v66,
    1,
    1,
    0,
    1,
    v93);
  v24 = v81;
  *(_DWORD *)(a2 + 16) += v81;
  *(_DWORD *)(a2 + 20) += v24;
  v70 += v66;
  v83 = v70;
  v25 = v93;
  if ( *(_BYTE *)(*v93 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2, v21, v22, v23);
    NtfsInitializeRecordAllocation(a1, v6, v93, v72, v71, v69, a2);
    v14 = *(_QWORD *)(a2 + 8);
    v90 = v14;
    NtfsSnapshotScb(a1, v14);
    goto LABEL_23;
  }
LABEL_24:
  if ( !v14 )
  {
    if ( v6 == *(_QWORD *)(v7 + 48) && (unsigned int)v19 < 0x10 )
    {
      v88 = 0xCF00042267LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 270951, 0, StartingRunIndex);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042267LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 270951LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270951LL);
    }
    LOBYTE(v92) = BitMask[v19 & 7] | v92;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(v6 + 168),
      (unsigned int)v19 >> 3,
      (char *)&v92,
      1u,
      0,
      0,
      0,
      0,
      v25);
LABEL_29:
    if ( !v14 )
      goto LABEL_112;
  }
  Bcb = 0LL;
  if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v14, 0LL);
  if ( !*(_QWORD *)(v14 + 264) )
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
  v26 = (v17 >> 3) & 0x1FFFF000;
  v69 = v26;
  v27 = HintIndex & 0x7FFF;
  HintIndex = v27;
  v76 = v27;
  v28 = v70;
  v29 = (v70 + 4095) & 0xFFFFF000;
  LODWORD(v81) = v29;
  v30 = 0;
  v82 = 0;
  v92 = v79;
  v31 = 0xFFFFFFFFLL;
  while ( 1 )
  {
    v32 = v26;
    v33 = v26;
    if ( v30 > v29 )
      break;
    if ( v26 >= (unsigned int)v28 )
    {
      v26 = 0;
      v69 = 0;
      LODWORD(v33) = 0;
      v32 = 0;
    }
    v34 = v32;
    if ( !(_DWORD)v33 && v6 == *(_QWORD *)(v7 + 48) )
    {
      v35 = *(_DWORD *)(v7 + 388);
      if ( v35 > 0x10 && v27 < v35 )
      {
        HintIndex = *(_DWORD *)(v7 + 388);
        v76 = v35;
      }
    }
    v92 = v28 - v26;
    v79 = v28 - v26;
    v67 = v32;
    if ( (unsigned int)v28 - v26 > 0x1000 )
    {
      v92 = 4096;
      v79 = 4096;
      v67 = v32;
    }
    if ( v63 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v28, 0xFFFFFFFFLL);
    else
      v34 = v67;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsPinStream(a1, v14, v26, v92, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v92);
    v36 = 8 * v34;
    v68 = 8 * v34;
    v37 = 0;
    v38 = 8 * v34 + BitMapHeader.SizeOfBitMap - 1;
    v80 = v38;
    v39 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v75 = v39;
    if ( v6 == *(_QWORD *)(v7 + 48) && (*(_DWORD *)(v7 + 5168) & 1) != 0 )
    {
      v40 = *(_DWORD *)(v6 + 672);
      if ( v36 <= v40 && v40 <= v38 )
      {
        v41 = v40 - v36;
        memmove(*(void **)(v7 + 5632), BitMapHeader.Buffer, v39);
        BitMapHeader.Buffer = *(PULONG *)(v7 + 5632);
        v37 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v41 >> 3)) = -1;
        v38 = v80;
        v36 = v68;
        v39 = v75;
        if ( *(_DWORD *)(v6 + 672) + 1 <= v80 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v41 + 1) >> 3)) = -1;
      }
    }
    for ( i = *(_QWORD *)(v6 + 544); ; i = *(_QWORD *)i )
    {
      v88 = i;
      if ( i == v6 + 544 )
        break;
      v43 = 0LL;
      while ( 1 )
      {
        v84 = v43;
        if ( (unsigned int)v43 >= *(_DWORD *)(i + 44) )
          break;
        v44 = *(_DWORD *)(i + 4 * v43 + 48);
        if ( v36 <= v44 && v44 <= v38 )
        {
          v45 = v44 - v36;
          LODWORD(v77) = v45;
          if ( !v37 )
          {
            if ( v6 == *(_QWORD *)(v7 + 48) )
            {
              PoolWithTag = *(PVOID *)(v7 + 5632);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v39, 0x4246744Eu);
              v39 = v75;
            }
            v87 = (__int64)PoolWithTag;
            memmove(PoolWithTag, BitMapHeader.Buffer, v39);
            BitMapHeader.Buffer = (PULONG)v87;
            v37 = 1;
            v45 = (unsigned int)v77;
            v38 = v80;
          }
          *((_BYTE *)BitMapHeader.Buffer + (v45 >> 3)) |= BitMask[v45 & 7];
          i = v88;
          v36 = v68;
        }
        v43 = (unsigned int)(v43 + 1);
        v39 = v75;
      }
    }
    v63 = v37;
    v47 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    LODWORD(v19) = v47;
    v31 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      if ( v47 != -1 && v47 < HintIndex )
        LODWORD(v19) = -1;
      v29 = v81;
      if ( v26 == (_DWORD)v81 - 4096 )
        break;
    }
    else
    {
      v29 = v81;
    }
    if ( (_DWORD)v19 != -1 )
      goto LABEL_80;
    v27 = 0;
    HintIndex = 0;
    v76 = 0;
    v30 = v82 + 4096;
    v82 += 4096;
    v26 += 4096;
    v69 = v26;
    v28 = v70;
  }
  if ( (_DWORD)v19 == -1 )
  {
    if ( v63 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v28, 0xFFFFFFFFLL);
      v63 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_87;
  }
LABEL_80:
  v48 = *(_QWORD *)(v6 + 32) / (__int64)v72;
  v33 = (unsigned int)v19 + 8 * v26;
  if ( v33 < v48 || v48 + (unsigned int)v71 <= *(unsigned int *)(a2 + 16) )
    goto LABEL_95;
LABEL_87:
  if ( v14 == *(_QWORD *)(v7 + 200) )
    v86[0] = NtfsGetUndoNextLsn(a1, v33, v28, v31);
  v64 = 1;
  if ( (_DWORD)v19 == -1 )
  {
    v49 = NtfsExtendBitmap(a1, v14, a2, (unsigned int)&BitMapHeader, (__int64)&v69, (__int64)&Bcb);
    BitMapBuffer = (PULONG)MmBadPointer;
    v26 = v69;
    LODWORD(v19) = -8 * v69 + v49;
  }
  else
  {
    v77 = 0LL;
    RtlInitializeBitMap(&v91, 0LL, 0);
    NtfsExtendBitmap(a1, v14, a2, (unsigned int)&v91, (__int64)&HintIndex, (__int64)&v77);
    if ( v77 )
    {
      CcUnpinData(v77);
      v77 = 0LL;
    }
  }
  v83 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v14 == *(_QWORD *)(v7 + 200) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL), (__int64)v86);
    v64 = 0;
  }
LABEL_95:
  if ( !RtlAreBitsClear(&BitMapHeader, v19, 1u) )
  {
    v87 = 0xD000042390LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271248, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042390LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271248LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271248LL);
  }
  if ( v14 == *(_QWORD *)(v7 + 200) && !v26 && (unsigned int)v19 < 0x10 )
  {
    v81 = 0x22000042397LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271255, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x22000042397LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271255LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271255LL);
  }
  if ( v63 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 64) + 5632LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v63 = 0;
    BitMapHeader.Buffer = BitMapBuffer;
  }
  v85 = (unsigned int)v19 | 0x100000000LL;
  NtfsWriteLog(a1, v14, Bcb, 21, &v85, 8, 22, &v85, 8, v26, 0, 0, v92);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v62) = 1;
    StartingRunIndexa[0] = v19;
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, v50, a1, &BitMapHeader, *(_QWORD *)StartingRunIndexa, v62);
  }
  RtlSetBits(&BitMapHeader, v19, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v19) = v19 + 8 * v26;
  v65 = v19;
LABEL_112:
  --*(_DWORD *)(a2 + 20);
  v51 = v19 + 1;
  if ( (signed __int64)(v72 * (unsigned __int64)(unsigned int)(v19 + 1)) <= *(_QWORD *)(v6 + 32) )
  {
    v52 = v64;
  }
  else
  {
    if ( v6 == *(_QWORD *)(v7 + 48) )
      v86[0] = NtfsGetUndoNextLsn(a1, v16, v13, v8);
    v52 = 1;
    NtfsExtendDataStream(a1, v6, a2, v19);
    v53 = *(_QWORD *)(v7 + 48);
    if ( v6 == v53 )
    {
      NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(v53 + 168), (__int64)v86);
      v52 = 0;
    }
  }
  if ( (int)v19 > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = v19;
  if ( v52 && *(_QWORD *)(v6 + 168) == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967277LL, 271423LL);
    v54 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 80LL);
    if ( !*v54 )
    {
      v55 = (_QWORD *)(a1 + 112);
      v56 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(v56 + 8) != a1 + 112 )
        __fastfail(3u);
      *v54 = v56;
      v54[1] = v55;
      *(_QWORD *)(v56 + 8) = v54;
      *v55 = v54;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 104LL) + 64LL));
    }
    LODWORD(v19) = v65;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( v63 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v57, v58);
  *(_DWORD *)(a2 + 40) = v51;
  return (unsigned int)v19;
}
