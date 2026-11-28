/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C00FB588
 * Callers:
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FBE58 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C00FC3C4 (NtfsRestartChangeValue.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015D9DC (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FD44C (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  _DWORD *v9; // rsi
  __int16 v10; // cx
  unsigned int v11; // edx
  char v12; // r14
  char v13; // r15
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // r9d
  void *v18; // r12
  unsigned int v19; // r13d
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  int v26; // ecx
  unsigned int v27; // r8d
  int v28; // eax
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // [rsp+28h] [rbp-190h]
  char v34; // [rsp+70h] [rbp-148h]
  unsigned int v35; // [rsp+74h] [rbp-144h]
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  _OWORD v39[5]; // [rsp+120h] [rbp-98h] BYREF

  memset(v39, 0, 0x48uLL);
  v9 = *(_DWORD **)(a2 + 168);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 444) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  }
  else
  {
    if ( a4 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 212902LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 212902LL);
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
        v35 = *(_DWORD *)(a2 + 436);
        v12 = *(_BYTE *)(a2 + 446);
        v34 = v12;
      }
      else
      {
        v11 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
        v35 = v11;
        v12 = 4;
        v34 = 4;
        while ( v11 > *(_DWORD *)(a3 + 4816) )
        {
          v34 = --v12;
          v11 >>= 1;
          v35 = v11;
        }
      }
    }
    else
    {
      v11 = 0;
      v35 = 0;
      v12 = 0;
      v34 = 0;
    }
    if ( v11
      && (*(_DWORD *)(a2 + 184) & 8) == 0
      && (v25 = *(unsigned int *)(a3 + 480),
          v26 = *(_DWORD *)(a3 + 488),
          v27 = ((unsigned int)v25 + v11) >> v26,
          (v28 = ((v25 + *(_QWORD *)(a2 + 24)) >> v26) & (v27 - 1)) != 0) )
    {
      NtfsAddAllocation(a1, v27 - v28, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
      }
      v13 = 1;
      NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    }
    else
    {
      v13 = 1;
    }
    if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              (__int64)v9,
              v9 + 2,
              0x90u,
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
          213035,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A0003402BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213035LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213035LL);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213040, v14, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034030LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213040LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213040LL);
    }
    v15 = *(_QWORD *)(a2 + 168);
    if ( Src[6] )
      v16 = *((unsigned int *)Src[4] + 4);
    else
      v16 = *(unsigned int *)(v15 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v15 + 96) + 48LL),
      v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v15 + 96) + 360LL),
      &Src[2]);
    v18 = Src[0];
    Src[12] = Src[0];
    if ( *((_BYTE *)Src[0] + 8) )
    {
      v19 = *((unsigned __int16 *)Src[0] + 5);
      if ( !(_WORD)v19 )
        v19 = *((unsigned __int16 *)Src[0] + 16);
      if ( v19 > 0x48 )
      {
        v29 = (__int64)(v9 + 2);
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213084, v17, v29, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B0003405CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213084LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v29, 0, 213084LL);
      }
      memmove(v39, Src[0], v19);
      BYTE2(v39[2]) = v12;
    }
    else
    {
      v19 = 24;
      v39[0] = *(_OWORD *)Src[0];
      *(_QWORD *)&v39[1] = *((_QWORD *)Src[0] + 2);
    }
    WORD6(v39[0]) = a5;
    v20 = *(_QWORD *)(a2 + 168);
    v21 = *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL);
    if ( Src[6] )
      v22 = *((unsigned int *)Src[4] + 4);
    else
      v22 = *(unsigned int *)(v20 + 8);
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a3 + 48),
      Src[2],
      7,
      (__int64)v39,
      v19,
      7,
      (__int64)v18,
      v19,
      v22 << v21,
      (_WORD)v18 - LOWORD(Src[1]),
      0,
      *(_DWORD *)(a3 + 360));
    LOBYTE(v33) = 0;
    NtfsRestartChangeValue(Src[1], (unsigned int)((_DWORD)v18 - LODWORD(Src[1])), 0LL, v39, v19, v33);
    if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
    {
      v23 = (unsigned int)v9[44];
      if ( (_BYTE)a5 )
        LODWORD(v23) = v23 | 0x800;
      else
        LODWORD(v23) = v23 & 0xFFFFF7FF;
      v9[44] = v23;
    }
    v24 = v9[44];
    if ( (a5 & 0x8000u) != 0 )
    {
      v9[44] = v24 | 0x200;
    }
    else if ( (v24 & 0x200) != 0 )
    {
      NtfsCleanupAttributeContext(v23, Src);
      if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, v9) )
        v9[44] &= ~0x200u;
    }
    v9[46] |= 4u;
    NtfsSetTotalAllocatedField(a1, a2, a5);
    NtfsUpdateStandardInformation(a1, v9, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v30, Src);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
    *(_DWORD *)(a2 + 436) = v35;
    *(_BYTE *)(a2 + 446) = v34;
    *(_WORD *)(a2 + 444) = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a2 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v31 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v31 + 16)
        || (v32 = *(_QWORD *)(a2 + 176),
            (*(_DWORD *)(a2 + 496) & 0x4000000) != 0 || (*(_DWORD *)(v32 + 4) & 0x2000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v32 + 40) )
      {
        v13 = 2;
      }
    }
    else
    {
      v13 = 0;
    }
    *(_BYTE *)(a2 + 5) = v13;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    if ( (a5 & 0x8000u) != 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  }
}
