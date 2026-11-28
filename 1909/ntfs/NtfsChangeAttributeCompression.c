/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C013B35C
 * Callers:
 *     NtfsSetSparse @ 0x1C0138BB8 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C013A720 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00D7E2C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C013C284 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // rsi
  __int16 v10; // cx
  unsigned int v11; // edx
  char v12; // r14
  __int64 v13; // rax
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // r9
  char v17; // r12
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 *v21; // r15
  unsigned int v22; // r13d
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // [rsp+28h] [rbp-190h]
  int v34; // [rsp+28h] [rbp-190h]
  char v35; // [rsp+70h] [rbp-148h]
  unsigned int v36; // [rsp+74h] [rbp-144h]
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  _OWORD v40[5]; // [rsp+120h] [rbp-98h] BYREF

  memset(v40, 0, 0x48uLL);
  v9 = *(_DWORD **)(a2 + 168);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 444) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
    return;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a4 + 100);
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 212835LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 212835LL);
  }
  v10 = *(_WORD *)(a2 + 444);
  if ( (unsigned __int8)a5 != (unsigned __int8)v10 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x20000u, 0, 0LL, 0LL, 0LL);
    v10 = *(_WORD *)(a2 + 444);
  }
  if ( ((a5 ^ v10) & 0x8000u) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
  if ( *(_DWORD *)(a2 + 240) == 128 && (a5 & 0x80FF) != 0 )
  {
    v11 = *(_DWORD *)(a2 + 436);
    if ( v11 )
    {
      v36 = *(_DWORD *)(a2 + 436);
      v12 = *(_BYTE *)(a2 + 446);
      v35 = v12;
    }
    else
    {
      v11 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
      v36 = v11;
      v12 = 4;
      v35 = 4;
      while ( v11 > *(_DWORD *)(a3 + 4744) )
      {
        v35 = --v12;
        v11 >>= 1;
        v36 = v11;
      }
    }
  }
  else
  {
    v11 = 0;
    v36 = 0;
    v12 = 0;
    v35 = 0;
  }
  if ( v11
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && (v13 = *(unsigned int *)(a3 + 480),
        v14 = *(_DWORD *)(a3 + 488),
        v15 = ((unsigned int)v13 + v11) >> v14,
        v16 = (v13 + *(_QWORD *)(a2 + 24)) >> v14,
        Src[12] = (void *)v16,
        ((unsigned int)v16 & (v15 - 1)) != 0) )
  {
    LODWORD(v33) = 0;
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 264), a2, v16, v15 - ((unsigned int)v16 & (v15 - 1)), v33, 0LL);
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
    }
    v17 = 1;
    NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  }
  else
  {
    v17 = 1;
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
        *(_QWORD *)(a2 + 168) + 8,
        212968,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00033FE8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212968LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 212968LL);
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212973, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033FEDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212973LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 212973LL);
  }
  v19 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v20 = *((unsigned int *)Src[4] + 4);
  else
    v20 = *(unsigned int *)(v19 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v19 + 96) + 48LL),
    (LARGE_INTEGER)(v20 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v19 + 96) + 360LL),
    &Src[2]);
  v21 = (__int64 *)Src[0];
  Src[13] = Src[0];
  if ( *((_BYTE *)Src[0] + 8) )
  {
    v22 = *((unsigned __int16 *)Src[0] + 5);
    if ( !(_WORD)v22 )
      v22 = *((unsigned __int16 *)Src[0] + 16);
    if ( v22 > 0x48 )
    {
      v29 = (__int64)(v9 + 2);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213017, 0, v29, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00034019LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213017LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v29, 0, 213017LL);
    }
    memmove(v40, Src[0], v22);
    BYTE2(v40[2]) = v12;
  }
  else
  {
    v22 = 24;
    v40[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v40[1] = *((_QWORD *)Src[0] + 2);
  }
  WORD6(v40[0]) = a5;
  if ( Src[6] )
  {
    v24 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    v25 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v23 = *(_QWORD *)(a2 + 168);
    v24 = *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL);
    v25 = *(unsigned int *)(v23 + 8);
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(a3 + 48),
    Src[2],
    7,
    (__int64 *)v40,
    v22,
    7,
    v21,
    v22,
    v25 << v24,
    (_WORD)v21 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(a3 + 360));
  LOBYTE(v34) = 0;
  NtfsRestartChangeValue(Src[1], (unsigned int)((_DWORD)v21 - LODWORD(Src[1])), 0LL, v40, v22, v34);
  if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
  {
    if ( (_BYTE)a5 )
      v9[44] |= 0x800u;
    else
      v9[44] &= ~0x800u;
  }
  if ( a5 >= 0 )
  {
    if ( (v9[44] & 0x200) == 0 )
      goto LABEL_37;
    NtfsCleanupAttributeContext(v26, Src);
    if ( NtfsIsSparseStreamRemaining(a1, (int)v9) )
      goto LABEL_37;
    v9[44] &= ~0x200u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v27 = 4294967287LL;
    v28 = 213116LL;
    goto LABEL_66;
  }
  v9[44] |= 0x200u;
  if ( NtfsStatusDebugFlags )
  {
    v27 = 4294967286LL;
    v28 = 213103LL;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, v27, v28);
  }
LABEL_37:
  v9[46] |= 4u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 213126LL);
  NtfsSetTotalAllocatedField(a1, a2);
  NtfsUpdateStandardInformation(a1, (__int64)v9, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v30, Src);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  *(_DWORD *)(a2 + 436) = v36;
  *(_BYTE *)(a2 + 446) = v35;
  *(_WORD *)(a2 + 444) = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v31 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v31 + 16)
      || (v32 = *(_QWORD *)(a2 + 176),
          (*(_DWORD *)(v32 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v32 + 40) )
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
