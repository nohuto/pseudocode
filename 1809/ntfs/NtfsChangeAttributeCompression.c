/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C01056F8
 * Callers:
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  _DWORD *v9; // rsi
  __int16 v10; // cx
  unsigned int v11; // edx
  char v12; // r14
  __int64 v13; // rax
  int v14; // ecx
  unsigned int v15; // r8d
  LONGLONG v16; // r9
  int v17; // ecx
  char v18; // r12
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // r9d
  __int64 *v23; // r15
  unsigned int v24; // r13d
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // [rsp+28h] [rbp-190h]
  char v37; // [rsp+70h] [rbp-148h]
  unsigned int v38; // [rsp+74h] [rbp-144h]
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  __int128 v42; // [rsp+120h] [rbp-98h] BYREF
  __int64 v43; // [rsp+130h] [rbp-88h]
  char v44; // [rsp+142h] [rbp-76h]

  v9 = *(_DWORD **)(a2 + 168);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 212983LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 212983LL);
  }
  v10 = *(_WORD *)(a2 + 444);
  if ( (unsigned __int8)a5 != (unsigned __int8)v10 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
    v10 = *(_WORD *)(a2 + 444);
  }
  if ( ((a5 ^ v10) & 0x8000u) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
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
        v16 = (v13 + *(_QWORD *)(a2 + 24)) >> v14,
        Src[12] = (void *)v16,
        (v17 = (v15 - 1) & v16) != 0) )
  {
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 264), a2, v16, v15 - v17, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
    }
    v18 = 1;
    NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  }
  else
  {
    v18 = 1;
  }
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            (__int64)v9,
            v9 + 2,
            144,
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        213116,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A0003407CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213116LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213116LL);
    }
  }
  else if ( !NtfsLookupInFileRecord(
               a1,
               *(_QWORD *)(a2 + 168),
               (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
               *(_DWORD *)(a2 + 240),
               (PCUNICODE_STRING)(a2 + 248),
               0LL,
               0,
               0LL,
               0,
               (__int64)Src)
         && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213121, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034081LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213121LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213121LL);
  }
  v20 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v21 = *((unsigned int *)Src[4] + 4);
  else
    v21 = *(unsigned int *)(v20 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
    v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 484LL),
    *(unsigned int *)(*(_QWORD *)(v20 + 96) + 352LL),
    &Src[2]);
  v23 = (__int64 *)Src[0];
  Src[13] = Src[0];
  if ( *((_BYTE *)Src[0] + 8) )
  {
    v24 = *((unsigned __int16 *)Src[0] + 5);
    if ( !(_WORD)v24 )
      v24 = *((unsigned __int16 *)Src[0] + 16);
    if ( v24 > 0x48 )
    {
      v32 = (__int64)(v9 + 2);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213165, v22, v32, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B000340ADLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213165LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 213165LL);
    }
    memmove(&v42, Src[0], v24);
    v44 = v12;
  }
  else
  {
    v24 = 24;
    v42 = *(_OWORD *)Src[0];
    v43 = *((_QWORD *)Src[0] + 2);
  }
  WORD6(v42) = a5;
  v25 = *(_QWORD *)(a2 + 168);
  v26 = *(_BYTE *)(*(_QWORD *)(v25 + 96) + 484LL);
  if ( Src[6] )
    v27 = *((unsigned int *)Src[4] + 4);
  else
    v27 = *(unsigned int *)(v25 + 8);
  NtfsWriteLog(
    a1,
    *(_QWORD *)(a3 + 48),
    Src[2],
    7,
    (__int64 *)&v42,
    v24,
    7,
    v23,
    v24,
    v27 << v26,
    (_WORD)v23 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(a3 + 352));
  LOBYTE(v36) = 0;
  NtfsRestartChangeValue(Src[1], (unsigned int)((_DWORD)v23 - LODWORD(Src[1])), 0LL, &v42, v24, v36);
  if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
  {
    v28 = (unsigned int)v9[44];
    if ( (_BYTE)a5 )
      LODWORD(v28) = v28 | 0x800;
    else
      LODWORD(v28) = v28 & 0xFFFFF7FF;
    v9[44] = v28;
  }
  v29 = v9[44];
  if ( (a5 & 0x8000u) == 0 )
  {
    if ( (v29 & 0x200) == 0 )
      goto LABEL_39;
    NtfsCleanupAttributeContext(v28, Src);
    if ( NtfsIsSparseStreamRemaining(a1, (__int64)v9) )
      goto LABEL_39;
    v9[44] &= ~0x200u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v30 = 4294967287LL;
    v31 = 213264LL;
    goto LABEL_47;
  }
  v9[44] = v29 | 0x200;
  if ( NtfsStatusDebugFlags )
  {
    v30 = 4294967286LL;
    v31 = 213251LL;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
  }
LABEL_39:
  v9[46] |= 4u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 213274LL);
  NtfsSetTotalAllocatedField(a1, a2, a5);
  NtfsUpdateStandardInformation(a1, (__int64)v9, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v33, Src);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  *(_DWORD *)(a2 + 436) = v38;
  *(_BYTE *)(a2 + 446) = v37;
  *(_WORD *)(a2 + 444) = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v34 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v34 + 16)
      || (v35 = *(_QWORD *)(a2 + 176),
          (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v35 + 40) )
    {
      v18 = 2;
    }
  }
  else
  {
    v18 = 0;
  }
  *(_BYTE *)(a2 + 5) = v18;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( (a5 & 0x8000u) != 0 )
    *(_BYTE *)(a2 + 6) |= 4u;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
}
