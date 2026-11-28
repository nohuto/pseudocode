/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C00B0B6C
 * Callers:
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  __int64 v9; // rsi
  __int16 v10; // cx
  unsigned int v11; // edx
  char v12; // r14
  __int64 v13; // rax
  int v14; // ecx
  unsigned int v15; // r8d
  int v16; // ecx
  char v17; // r12
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // r9d
  void *v22; // r13
  unsigned int v23; // r15d
  unsigned __int16 v24; // cx
  unsigned int v25; // eax
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  char v37; // [rsp+70h] [rbp-148h]
  unsigned int v38; // [rsp+74h] [rbp-144h]
  void *Src[12]; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v42; // [rsp+110h] [rbp-A8h]
  void *v43; // [rsp+118h] [rbp-A0h]
  __int128 v44; // [rsp+120h] [rbp-98h] BYREF
  __int64 v45; // [rsp+130h] [rbp-88h]
  char v46; // [rsp+142h] [rbp-76h]

  v9 = *(_QWORD *)(a2 + 168);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 444) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
    return;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 211840LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 211840LL);
  }
  v10 = *(_WORD *)(a2 + 444);
  if ( (unsigned __int8)a5 != (unsigned __int8)v10 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x20000, 0, 0LL, 0LL, 0LL);
    v10 = *(_WORD *)(a2 + 444);
  }
  if ( ((a5 ^ v10) & 0x8000u) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000, 0, 0LL, 0LL, 0LL);
  if ( *(_DWORD *)(a2 + 240) == 128 && (a5 & 0x80FF) != 0 )
  {
    v11 = *(_DWORD *)(a2 + 436);
    if ( v11 )
    {
      v38 = *(_DWORD *)(a2 + 436);
      v12 = *(_BYTE *)(a2 + 446);
      v37 = v12;
    }
    else
    {
      v11 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
      v38 = v11;
      v12 = 4;
      v37 = 4;
      while ( v11 > *(_DWORD *)(a3 + 4728) )
      {
        v37 = --v12;
        v11 >>= 1;
        v38 = v11;
      }
    }
  }
  else
  {
    v11 = 0;
    v38 = 0;
    v12 = 0;
    v37 = 0;
  }
  if ( v11
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && (v13 = *(unsigned int *)(a3 + 472),
        v14 = *(_DWORD *)(a3 + 480),
        v15 = ((unsigned int)v13 + v11) >> v14,
        v42 = (v13 + *(_QWORD *)(a2 + 24)) >> v14,
        (v16 = (v15 - 1) & v42) != 0) )
  {
    NtfsAddAllocation(a1, v15 - v16, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
    }
    v17 = 1;
    NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
  }
  else
  {
    v17 = 1;
  }
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             v9,
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        211973,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00033C05LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211973LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211973LL);
    }
  }
  else if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                a1,
                                *(_QWORD *)(a2 + 168),
                                (PCUNICODE_STRING)(a2 + 248),
                                0LL,
                                0,
                                0LL,
                                0,
                                (unsigned int)Src)
         && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211978, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033C0ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211978LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211978LL);
  }
  v19 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v20 = *((unsigned int *)Src[4] + 4);
  else
    v20 = *(unsigned int *)(v19 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v19 + 88) + 48LL),
    v20 << *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL),
    *(unsigned int *)(*(_QWORD *)(v19 + 88) + 352LL),
    &Src[2]);
  v22 = Src[0];
  v43 = Src[0];
  if ( *((_BYTE *)Src[0] + 8) )
  {
    v23 = *((unsigned __int16 *)Src[0] + 16);
    v24 = *((_WORD *)Src[0] + 5);
    v25 = v23;
    if ( v24 )
    {
      v23 = v24;
      v25 = v24;
    }
    if ( v25 > 0x48 )
    {
      v33 = v9 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212022, v21, v33, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00033C36LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212022LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 212022LL);
    }
    memmove(&v44, Src[0], v25);
    v46 = v12;
  }
  else
  {
    v23 = 24;
    v44 = *(_OWORD *)Src[0];
    v45 = *((_QWORD *)Src[0] + 2);
  }
  WORD6(v44) = a5;
  v26 = *(_QWORD *)(a2 + 168);
  v27 = *(_BYTE *)(*(_QWORD *)(v26 + 88) + 484LL);
  if ( Src[6] )
    v28 = *((unsigned int *)Src[4] + 4);
  else
    v28 = *(unsigned int *)(v26 + 8);
  NtfsWriteLog(
    a1,
    *(_QWORD *)(a3 + 48),
    Src[2],
    7,
    (__int64)&v44,
    v23,
    7,
    (__int64)v22,
    v23,
    v28 << v27,
    (_WORD)v22 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(a3 + 352));
  memmove((char *)Src[1] + (unsigned int)((_DWORD)v22 - LODWORD(Src[1])), &v44, v23);
  if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
  {
    v29 = *(unsigned int *)(v9 + 160);
    if ( (_BYTE)a5 )
      LODWORD(v29) = v29 | 0x800;
    else
      LODWORD(v29) = v29 & 0xFFFFF7FF;
    *(_DWORD *)(v9 + 160) = v29;
  }
  v30 = *(_DWORD *)(v9 + 160);
  if ( a5 >= 0 )
  {
    if ( (v30 & 0x200) == 0 )
      goto LABEL_39;
    NtfsCleanupAttributeContext(v29, Src);
    if ( (unsigned __int8)NtfsIsSparseStreamRemaining(a1, v9) )
      goto LABEL_39;
    *(_DWORD *)(v9 + 160) &= ~0x200u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v31 = 4294967287LL;
    v32 = 212121LL;
    goto LABEL_68;
  }
  *(_DWORD *)(v9 + 160) = v30 | 0x200;
  if ( NtfsStatusDebugFlags )
  {
    v31 = 4294967286LL;
    v32 = 212108LL;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v31, v32);
  }
LABEL_39:
  *(_DWORD *)(v9 + 168) |= 4u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 212131LL);
  NtfsSetTotalAllocatedField(a1, a2, a5);
  NtfsUpdateStandardInformation(a1, v9, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v34, Src);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  *(_DWORD *)(a2 + 436) = v38;
  *(_BYTE *)(a2 + 446) = v37;
  *(_WORD *)(a2 + 444) = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v35 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v35 + 16)
      || (v36 = *(_QWORD *)(a2 + 176),
          (*(_DWORD *)(a2 + 496) & 0x4000000) != 0 || (*(_DWORD *)(v36 + 4) & 0x2000000) != 0)
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v36 + 40) )
    {
      v17 = 2;
    }
  }
  else
  {
    v17 = 0;
  }
  *(_BYTE *)(a2 + 5) = v17;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( a5 < 0 )
    *(_BYTE *)(a2 + 6) |= 4u;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
}
