/*
 * XREFs of NtfsAllocateRecord @ 0x1C014C8E0
 * Callers:
 *     GetIndexBuffer @ 0x1C012090C (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x1C014C674 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     WPP_SF_qqDD @ 0x1C0043E78 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01035E4 (NtfsWriteCompensationLogRecord.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C010D544 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C010E5CC (NtfsAddDeallocatedRecords.c)
 *     NtfsGetUndoNextLsn @ 0x1C0112048 (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0113E34 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendDataStream @ 0x1C011D4E4 (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsExtendBitmap @ 0x1C01797FC (NtfsExtendBitmap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r13
  int v9; // edx
  int v10; // ecx
  ULONG v11; // eax
  __int64 v12; // r9
  __int64 v13; // r15
  ULONG v14; // eax
  ULONG v15; // r12d
  ULONG v16; // r12d
  ULONG v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // r10d
  unsigned int v20; // r8d
  __int64 v21; // r9
  ULONG v22; // ecx
  unsigned int v23; // ecx
  ULONG v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned int v27; // r9d
  char v28; // r8
  ULONG v29; // r11d
  ULONG v30; // r10d
  ULONG v31; // eax
  int v32; // edx
  __int64 i; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  ULONG v37; // eax
  unsigned __int64 v38; // rax
  PVOID PoolWithTag; // rax
  int v40; // eax
  int v41; // r15d
  char v42; // r12
  ULONG ClearBits; // eax
  __int64 v44; // rax
  __int64 *v45; // r10
  __int64 v46; // rdx
  int v47; // r10d
  int v48; // eax
  __int64 *v49; // r10
  _QWORD *v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // rdx
  int Buffer; // [rsp+28h] [rbp-140h]
  PVOID *Buffera; // [rsp+28h] [rbp-140h]
  __int64 v56; // [rsp+30h] [rbp-138h]
  char v57; // [rsp+70h] [rbp-F8h]
  char v58; // [rsp+71h] [rbp-F7h]
  ULONG v59; // [rsp+74h] [rbp-F4h]
  ULONG Length; // [rsp+78h] [rbp-F0h]
  ULONG Lengtha; // [rsp+78h] [rbp-F0h]
  unsigned int v62; // [rsp+7Ch] [rbp-ECh] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-E0h] BYREF
  ULONG v65; // [rsp+98h] [rbp-D0h]
  int v66; // [rsp+9Ch] [rbp-CCh]
  int v67; // [rsp+A0h] [rbp-C8h]
  ULONG v68; // [rsp+A4h] [rbp-C4h]
  PVOID v69; // [rsp+A8h] [rbp-C0h] BYREF
  int v70; // [rsp+B0h] [rbp-B8h]
  PVOID v71; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned int v72; // [rsp+C0h] [rbp-A8h]
  __int64 v73; // [rsp+C8h] [rbp-A0h]
  int v74; // [rsp+D0h] [rbp-98h]
  unsigned int v75; // [rsp+D4h] [rbp-94h]
  __int64 v76; // [rsp+D8h] [rbp-90h] BYREF
  __int64 UndoNextLsn; // [rsp+E0h] [rbp-88h] BYREF
  ULONG v78; // [rsp+E8h] [rbp-80h]
  __int64 v79; // [rsp+F0h] [rbp-78h]
  __int64 v80; // [rsp+F8h] [rbp-70h]
  __int64 v81; // [rsp+100h] [rbp-68h]
  LARGE_INTEGER FileOffset; // [rsp+108h] [rbp-60h] BYREF
  __int64 v83; // [rsp+110h] [rbp-58h]
  __int64 v84; // [rsp+118h] [rbp-50h]
  _RTL_BITMAP v85; // [rsp+120h] [rbp-48h] BYREF
  ULONG v86; // [rsp+178h] [rbp+10h] BYREF
  __int64 *v87; // [rsp+180h] [rbp+18h]
  ULONG HintIndex; // [rsp+188h] [rbp+20h] BYREF

  v87 = a3;
  Bcb = 0LL;
  BitMapHeader = 0LL;
  v71 = 0LL;
  LODWORD(v6) = 0;
  UndoNextLsn = 0LL;
  v76 = 0LL;
  v57 = 0;
  v58 = 0;
  v7 = *(_QWORD *)a2;
  v79 = v7;
  v83 = *(_QWORD *)(v7 + 176);
  v8 = v83;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v9 = *(_DWORD *)(a2 + 28);
  v67 = v9;
  v10 = *(_DWORD *)(a2 + 32);
  v66 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  Length = v11;
  v12 = 680LL;
  if ( *(_QWORD *)(v83 + 48) != v7 )
    v12 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a3 + 8) )
    {
      NtfsUninitializeRecordAllocation((__int64 *)a2);
      v10 = v66;
      v9 = v67;
    }
    v11 = Length;
  }
  if ( !*(_BYTE *)(v12 + v7) )
    NtfsInitializeRecordAllocation(a1, v7, a3, v9, v10, v11, a2);
  v13 = *(_QWORD *)(a2 + 8);
  v84 = v13;
  v14 = *(_DWORD *)(a2 + 16);
  v65 = v14 >> 3;
  v75 = v14 >> 3;
  v15 = *(_DWORD *)(a2 + 40);
  HintIndex = v15;
  v68 = v15;
  if ( v15 >= v14 )
  {
    v15 = 0;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 176) + 48LL) )
      v15 = 16;
    HintIndex = v15;
    v68 = v15;
  }
  if ( v13 )
    goto LABEL_11;
  LOBYTE(v86) = 0;
  v71 = (PVOID)(*v87 + *(unsigned __int16 *)(*v87 + 20));
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v71, *(_DWORD *)(a2 + 16));
  v57 = NtfsAddDeallocatedRecords(v8, v7, 0, 0, (SIZE_T)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v15);
  v6 = ClearBits;
  v59 = ClearBits;
  if ( ClearBits == -1 )
  {
    v47 = v66;
  }
  else
  {
    v44 = *(_QWORD *)(v7 + 32) / (__int64)(unsigned int)v67;
    if ( v6 < v44 || (v47 = v66, v44 + (unsigned int)v66 <= *(unsigned int *)(a2 + 16)) )
    {
      LOBYTE(v86) = *((_BYTE *)v71 + ((unsigned __int64)(unsigned int)v6 >> 3));
LABEL_117:
      v45 = v87;
      goto LABEL_118;
    }
  }
  LODWORD(v73) = (v47 + 63) & 0xFFFFFFC0;
  v62 = (unsigned int)v73 >> 3;
  if ( (_DWORD)v6 == -1 )
  {
    LODWORD(v6) = *(_DWORD *)(a2 + 16);
    v59 = v6;
    LOBYTE(v86) = 0;
  }
  else
  {
    LOBYTE(v86) = *((_BYTE *)v71 + ((unsigned __int64)v6 >> 3));
  }
  NtfsSnapshotScb(a1, v7);
  NtfsChangeAttributeValue(a1, *(_QWORD *)(v7 + 168), v65, (char *)Source2, v62, 1, 1u, 0, 1, v87);
  v48 = v73;
  *(_DWORD *)(a2 + 16) += v73;
  *(_DWORD *)(a2 + 20) += v48;
  v65 += v62;
  v75 = v65;
  v45 = v87;
  if ( *(_BYTE *)(*v87 + 8) )
  {
    NtfsUninitializeRecordAllocation((__int64 *)a2);
    NtfsInitializeRecordAllocation(a1, v7, v49, v67, v66, Length, a2);
    v13 = *(_QWORD *)(a2 + 8);
    v84 = v13;
    NtfsSnapshotScb(a1, v13);
    goto LABEL_117;
  }
LABEL_118:
  if ( !v13 )
  {
    if ( v7 == *(_QWORD *)(v8 + 48) && (unsigned int)v6 < 0x10 )
    {
      v81 = 0xCF000423EDLL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 271341, 0, Buffer);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF000423EDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271341LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271341LL);
    }
    LOBYTE(v86) = BitMask[v6 & 7] | v86;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v7 + 168), (unsigned int)v6 >> 3, (char *)&v86, 1u, 0, 0, 0, 0, v45);
    goto LABEL_110;
  }
LABEL_11:
  Lengtha = 0;
  Bcb = 0LL;
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v16 = (HintIndex >> 3) & 0x1FFFF000;
  v62 = v16;
  v17 = HintIndex & 0x7FFF;
  HintIndex = v17;
  v68 = v17;
  v18 = v65;
  v19 = (v65 + 4095) & 0xFFFFF000;
  LODWORD(v73) = v19;
  v20 = 0;
  v74 = 0;
  LODWORD(v21) = -1;
  while ( 1 )
  {
    v22 = v16;
    v86 = v16;
    if ( v20 > v19 )
      break;
    if ( v16 >= v18 )
    {
      v16 = 0;
      v62 = 0;
      v22 = 0;
      v86 = 0;
    }
    if ( !v22 && v7 == *(_QWORD *)(v8 + 48) )
    {
      v23 = *(_DWORD *)(v8 + 396);
      if ( v23 > 0x10 )
      {
        if ( v17 < v23 )
          v17 = *(_DWORD *)(v8 + 396);
        HintIndex = v17;
        v68 = v17;
      }
    }
    v24 = v18 - v16;
    v78 = v18 - v16;
    if ( v18 - v16 > 0x1000 )
      v24 = 4096;
    Lengtha = v24;
    v78 = v24;
    if ( v57 )
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v86;
    v25 = *(_QWORD *)(v13 + 24);
    if ( v86 > v25
      || (v21 = *(_QWORD *)(v13 + 176), v26 = *(_QWORD *)(v21 + 7824), v86 > v26)
      || v24 > v25 - v86
      || v24 > v26 - v86 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329396, v21, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000506B4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329396LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 168) + 8, *(_QWORD *)(v13 + 168), 329396LL);
    }
    if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
      FileOffset.QuadPart = v86 - *(_QWORD *)(v21 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, &Bcb, &v71) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329422LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v71, 8 * v24);
    v27 = 8 * v16;
    v70 = 0;
    v28 = 0;
    v29 = 8 * v16 + BitMapHeader.SizeOfBitMap - 1;
    v72 = v29;
    v30 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v86 = v30;
    if ( v7 == *(_QWORD *)(v8 + 48) && (*(_DWORD *)(v8 + 5256) & 1) != 0 )
    {
      v31 = *(_DWORD *)(v7 + 672);
      if ( v27 <= v31 && v31 <= v29 )
      {
        LODWORD(v69) = v31 - v27;
        memmove(*(void **)(v8 + 5712), BitMapHeader.Buffer, v30);
        BitMapHeader.Buffer = *(PULONG *)(v8 + 5712);
        v28 = 1;
        v32 = (int)v69;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)v69 >> 3)) = -1;
        v29 = v72;
        if ( *(_DWORD *)(v7 + 672) + 1 <= v72 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v32 + 1) >> 3)) = -1;
        v30 = v86;
        v27 = 8 * v16;
      }
    }
    for ( i = *(_QWORD *)(v7 + 544); ; i = *(_QWORD *)i )
    {
      v81 = i;
      if ( i == v7 + 544 )
        break;
      v36 = 0LL;
      while ( 1 )
      {
        v70 = v36;
        if ( (unsigned int)v36 >= *(_DWORD *)(i + 44) )
          break;
        v37 = *(_DWORD *)(i + 4 * v36 + 48);
        if ( v27 <= v37 && v37 <= v29 )
        {
          v38 = v37 - v27;
          LODWORD(v69) = v38;
          if ( !v28 )
          {
            if ( v7 == *(_QWORD *)(v8 + 48) )
            {
              PoolWithTag = *(PVOID *)(v8 + 5712);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30, 0x4246744Eu);
              v30 = v86;
            }
            v80 = (__int64)PoolWithTag;
            memmove(PoolWithTag, BitMapHeader.Buffer, v30);
            BitMapHeader.Buffer = (PULONG)v80;
            v28 = 1;
            v38 = (unsigned int)v69;
            v27 = 8 * v16;
            v29 = v72;
          }
          *((_BYTE *)BitMapHeader.Buffer + (v38 >> 3)) |= BitMask[v38 & 7];
          LODWORD(v36) = v70;
          i = v81;
        }
        v36 = (unsigned int)(v36 + 1);
        v30 = v86;
      }
    }
    v57 = v28;
    LODWORD(v6) = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    LODWORD(v21) = -1;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( (_DWORD)v6 != -1 && (unsigned int)v6 < HintIndex )
        LODWORD(v6) = -1;
      v19 = v73;
      if ( v16 == (_DWORD)v73 - 4096 )
        break;
    }
    else
    {
      v19 = v73;
    }
    if ( (_DWORD)v6 != -1 )
      goto LABEL_47;
    v17 = 0;
    HintIndex = 0;
    v68 = 0;
    v20 = v74 + 4096;
    v74 += 4096;
    v16 += 4096;
    v62 = v16;
    v18 = v65;
  }
  if ( (_DWORD)v6 == -1 )
  {
    if ( v57 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v57 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_73;
  }
LABEL_47:
  v34 = *(_QWORD *)(v7 + 32) / (__int64)(unsigned int)v67;
  if ( (unsigned int)v6 + 8 * v16 < v34 || v34 + (unsigned int)v66 <= *(unsigned int *)(a2 + 16) )
    goto LABEL_48;
LABEL_73:
  if ( v13 == *(_QWORD *)(v8 + 208) )
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
  v58 = 1;
  if ( (_DWORD)v6 == -1 )
  {
    v40 = NtfsExtendBitmap(a1, v13, a2, (unsigned int)&BitMapHeader, (__int64)&v62, (__int64)&Bcb);
    v71 = MmBadPointer;
    v16 = v62;
    LODWORD(v6) = -8 * v62 + v40;
  }
  else
  {
    v69 = 0LL;
    v85 = 0LL;
    HintIndex = 0;
    RtlInitializeBitMap(&v85, 0LL, 0);
    NtfsExtendBitmap(a1, v13, a2, (unsigned int)&v85, (__int64)&HintIndex, (__int64)&v69);
    if ( v69 )
    {
      CcUnpinData(v69);
      v69 = 0LL;
    }
  }
  v75 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v13 == *(_QWORD *)(v8 + 208) )
  {
    NtfsWriteCompensationLogRecord((_SLIST_ENTRY *)a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), (__int64)&UndoNextLsn);
    v58 = 0;
  }
LABEL_48:
  if ( !RtlAreBitsClear(&BitMapHeader, v6, 1u) )
  {
    v80 = 0xD000042516LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271638, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042516LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271638LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271638LL);
  }
  if ( v13 == *(_QWORD *)(v8 + 208) && !v16 && (unsigned int)v6 < 0x10 )
  {
    v73 = 0x2200004251DLL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271645, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x2200004251DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271645LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271645LL);
  }
  if ( v57 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5712LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v57 = 0;
    BitMapHeader.Buffer = (PULONG)v71;
  }
  v76 = (unsigned int)v6 | 0x100000000LL;
  NtfsWriteLog(a1, v13, Bcb, 21, &v76, 8, 22, &v76, 8, v16, 0, 0, Lengtha);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v56) = 1;
    LODWORD(Buffera) = v6;
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, v35, a1, &BitMapHeader, Buffera, v56);
  }
  RtlSetBits(&BitMapHeader, v6, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v6) = v6 + 8 * v16;
  v59 = v6;
LABEL_110:
  --*(_DWORD *)(a2 + 20);
  v41 = v6 + 1;
  if ( (signed __int64)((unsigned int)v67 * (unsigned __int64)(unsigned int)(v6 + 1)) > *(_QWORD *)(v7 + 32) )
  {
    if ( v7 == *(_QWORD *)(v8 + 48) )
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    v42 = 1;
    NtfsExtendDataStream(a1, v7, a2, v6);
    v46 = *(_QWORD *)(v8 + 48);
    if ( v7 == v46 )
    {
      NtfsWriteCompensationLogRecord((_SLIST_ENTRY *)a1, *(_QWORD *)(v46 + 168), (__int64)&UndoNextLsn);
      v42 = 0;
    }
  }
  else
  {
    v42 = v58;
  }
  if ( (int)v6 > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = v6;
  if ( v42 && *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) )
  {
    v51 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 80LL);
    if ( !*v51 )
    {
      v52 = (_QWORD *)(a1 + 144);
      v53 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v53 + 8) != a1 + 144 )
        __fastfail(3u);
      *v51 = v53;
      v51[1] = v52;
      *(_QWORD *)(v53 + 8) = v51;
      *v52 = v51;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 104LL) + 64LL));
    }
    LODWORD(v6) = v59;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
  if ( v57 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  *(_DWORD *)(a2 + 40) = v41;
  return (unsigned int)v6;
}
