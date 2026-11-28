/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C01254AC
 * Callers:
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00FCE64 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0125DE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C01263D4 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  _DWORD *v9; // rsi
  __int16 v10; // cx
  unsigned int v11; // edx
  char v12; // r14
  __int64 v13; // rax
  int v14; // ecx
  char v15; // r12
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 *v19; // r15
  unsigned int v20; // r13d
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  int v31; // [rsp+28h] [rbp-190h]
  char v32; // [rsp+70h] [rbp-148h]
  unsigned int v33; // [rsp+74h] [rbp-144h]
  void *Src[12]; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v37; // [rsp+110h] [rbp-A8h]
  void *v38; // [rsp+118h] [rbp-A0h]
  _OWORD v39[5]; // [rsp+120h] [rbp-98h] BYREF

  memset(v39, 0, 0x48uLL);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 212826LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 212826LL);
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
      v33 = *(_DWORD *)(a2 + 436);
      v12 = *(_BYTE *)(a2 + 446);
      v32 = v12;
    }
    else
    {
      v11 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
      v33 = v11;
      v12 = 4;
      v32 = 4;
      while ( v11 > *(_DWORD *)(a3 + 4744) )
      {
        v32 = --v12;
        v11 >>= 1;
        v33 = v11;
      }
    }
  }
  else
  {
    v11 = 0;
    v33 = 0;
    v12 = 0;
    v32 = 0;
  }
  if ( v11
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && (v13 = *(unsigned int *)(a3 + 480),
        v14 = *(_DWORD *)(a3 + 488),
        v37 = (v13 + *(_QWORD *)(a2 + 24)) >> v14,
        ((unsigned int)v37 & ((((unsigned int)v13 + v11) >> v14) - 1)) != 0) )
  {
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 264), a2);
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
    }
    v15 = 1;
    NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  }
  else
  {
    v15 = 1;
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
        212959,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00033FDFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212959LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 212959LL);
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212964, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033FE4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212964LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 212964LL);
  }
  v17 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v18 = *((unsigned int *)Src[4] + 4);
  else
    v18 = *(unsigned int *)(v17 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL),
    (LARGE_INTEGER)(v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v17 + 96) + 360LL),
    &Src[2]);
  v19 = (__int64 *)Src[0];
  v38 = Src[0];
  if ( *((_BYTE *)Src[0] + 8) )
  {
    v20 = *((unsigned __int16 *)Src[0] + 5);
    if ( !(_WORD)v20 )
      v20 = *((unsigned __int16 *)Src[0] + 16);
    if ( v20 > 0x48 )
    {
      v27 = (__int64)(v9 + 2);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213008, 0, v27, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00034010LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213008LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v27, 0, 213008LL);
    }
    memmove(v39, Src[0], v20);
    BYTE2(v39[2]) = v12;
  }
  else
  {
    v20 = 24;
    v39[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v39[1] = *((_QWORD *)Src[0] + 2);
  }
  WORD6(v39[0]) = a5;
  if ( Src[6] )
  {
    v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    v23 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v21 = *(_QWORD *)(a2 + 168);
    v22 = *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL);
    v23 = *(unsigned int *)(v21 + 8);
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(a3 + 48),
    Src[2],
    7,
    (__int64 *)v39,
    v20,
    7,
    v19,
    v20,
    v23 << v22,
    (_WORD)v19 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(a3 + 360));
  LOBYTE(v31) = 0;
  NtfsRestartChangeValue(Src[1], (unsigned int)((_DWORD)v19 - LODWORD(Src[1])), 0LL, v39, v20, v31);
  if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
  {
    if ( (_BYTE)a5 )
      v9[44] |= 0x800u;
    else
      v9[44] &= ~0x800u;
  }
  if ( (a5 & 0x8000u) == 0 )
  {
    if ( (v9[44] & 0x200) == 0 )
      goto LABEL_37;
    NtfsCleanupAttributeContext(v24, Src);
    if ( NtfsIsSparseStreamRemaining(a1, (int)v9) )
      goto LABEL_37;
    v9[44] &= ~0x200u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v25 = 4294967287LL;
    v26 = 213107LL;
    goto LABEL_66;
  }
  v9[44] |= 0x200u;
  if ( NtfsStatusDebugFlags )
  {
    v25 = 4294967286LL;
    v26 = 213094LL;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
  }
LABEL_37:
  v9[46] |= 4u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 213117LL);
  NtfsSetTotalAllocatedField(a1, a2, a5);
  NtfsUpdateStandardInformation(a1, (__int64)v9, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v28, Src);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  *(_DWORD *)(a2 + 436) = v33;
  *(_BYTE *)(a2 + 446) = v32;
  *(_WORD *)(a2 + 444) = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v29 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v29 + 16)
      || (v30 = *(_QWORD *)(a2 + 176),
          (*(_DWORD *)(v30 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v30 + 40) )
    {
      v15 = 2;
    }
  }
  else
  {
    v15 = 0;
  }
  *(_BYTE *)(a2 + 5) = v15;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( (a5 & 0x8000u) != 0 )
    *(_BYTE *)(a2 + 6) |= 4u;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
}
