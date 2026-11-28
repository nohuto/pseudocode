/*
 * XREFs of NtfsAddToAttributeList @ 0x1C014A7DC
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C0040880 (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsPostFrsConsolidation @ 0x1C01CB268 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r14
  __int64 v9; // r12
  unsigned int v10; // edi
  size_t v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  _QWORD *v14; // r12
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // edx
  unsigned __int16 v20; // bx
  unsigned int v21; // eax
  __int64 v22; // rax
  unsigned int v23; // r12d
  unsigned int v24; // ebx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rcx
  void *v29; // rcx
  __int64 v30; // rdx
  __int64 *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  char v35; // bl
  __int16 v36; // ax
  __int64 v37; // rax
  __int64 *v38; // rax
  int v39; // r9d
  __int64 v40; // r12
  __int64 v41; // rcx
  __int64 v43; // [rsp+30h] [rbp-188h]
  __int64 v44; // [rsp+38h] [rbp-180h]
  __int64 v45; // [rsp+40h] [rbp-178h]
  char v46; // [rsp+50h] [rbp-168h]
  unsigned int v47; // [rsp+58h] [rbp-160h]
  int v48; // [rsp+58h] [rbp-160h]
  int v49; // [rsp+5Ch] [rbp-15Ch]
  unsigned __int16 v50; // [rsp+60h] [rbp-158h]
  int v51; // [rsp+6Ch] [rbp-14Ch] BYREF
  int v52; // [rsp+70h] [rbp-148h]
  int v53; // [rsp+74h] [rbp-144h]
  UNICODE_STRING v54; // [rsp+78h] [rbp-140h] BYREF
  __int64 v55; // [rsp+88h] [rbp-130h] BYREF
  __int64 v56; // [rsp+90h] [rbp-128h]
  __int64 v57; // [rsp+98h] [rbp-120h]
  __int64 v58; // [rsp+A0h] [rbp-118h]
  _BYTE *v59; // [rsp+A8h] [rbp-110h]
  __int64 v60; // [rsp+B0h] [rbp-108h]
  __int64 v61[16]; // [rsp+C0h] [rbp-F8h] BYREF
  _BYTE P[48]; // [rsp+140h] [rbp-78h] BYREF

  memset(P, 0, sizeof(P));
  PoolWithTag = P;
  v59 = P;
  v46 = 1;
  v60 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v55 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v11 = v10;
  v58 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v59 = PoolWithTag;
    v11 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v61, 0, 0x58uLL);
  v49 = -1;
  v52 = -1;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 211723LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211723LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v13 = *(_BYTE *)(v9 + 9);
  if ( v13 )
  {
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2LL * v13);
    v13 = *(_BYTE *)(v9 + 9);
  }
  memset((char *)PoolWithTag + 2 * v13 + 26, 0, ((2LL * v13 + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * v13 - 26);
  v14 = (_QWORD *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v61) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211761, v15, (__int64)v14, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B31LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211761LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211761LL);
  }
  v16 = v61[0];
  v57 = v61[0];
  v17 = v61[1];
  *(_QWORD *)&v54.Length = v61[1];
  v53 = *(_DWORD *)(v61[0] + 4);
  v51 = *(_DWORD *)(a1 + 16);
  if ( (v51 & 0x2000000) == 0 )
  {
    v18 = *(_QWORD *)(a4 + 56);
    v56 = v18;
    if ( *(_DWORD *)v18 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211784, v15, (__int64)v14, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B48LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211784LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211784LL);
    }
    if ( !*(_BYTE *)(v18 + 6) )
    {
      if ( *(_BYTE *)(v61[0] + 8) )
        v19 = *(_DWORD *)(v61[0] + 56);
      else
        v19 = *(_DWORD *)(v61[0] + 16);
      v47 = v19;
      v50 = *(_WORD *)(v18 + 26);
      v20 = LastCompactedSizeSignature;
      if ( v50 != LastCompactedSizeSignature || (v21 = *(_DWORD *)(v18 + 28), v49 = v21, v21 > v19) )
      {
        memset(&v61[12], 0, 0x20uLL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v51 & 0x100000) == 0 )
        {
          LODWORD(v45) = v47;
          LODWORD(v44) = *(_DWORD *)(v56 + 28);
          LODWORD(v43) = v50;
          WPP_SF_qqiDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, v50, *(_QWORD *)(a2 + 96), a1, *v14, v43, v44, v45);
          v20 = LastCompactedSizeSignature;
        }
        HIWORD(v61[15]) = 0;
        *(_DWORD *)((char *)&v61[15] + 2) = v20;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          a1,
          a2,
          0x1Au,
          (char *)&v61[15] + 2,
          6u,
          0,
          1u,
          0,
          1,
          v61);
        v21 = *(_DWORD *)(v56 + 28);
        v49 = v21;
        v16 = v57;
      }
      v52 = v21;
      v17 = *(_QWORD *)&v54.Length;
    }
  }
  v22 = *(_QWORD *)(a4 + 56);
  v23 = *(_DWORD *)(a4 + 32) - v22;
  v24 = *(_DWORD *)(a4 + 64) - v22;
  if ( *(_BYTE *)(v16 + 8) )
    goto LABEL_52;
  v25 = *(_DWORD *)(v17 + 28) - *(_DWORD *)(v17 + 24);
  v26 = v10;
  if ( v25 < v10 )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v24, 0LL, v10, 1, 1u, 0, 1, v61);
    v46 = 0;
    NtfsMapAttributeValue(a1, a2, (PVOID *)(a4 + 56), &v51, (PVOID *)(a4 + 72), v61);
    v29 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v29 && v29 )
    {
      CcUnpinData(v29);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v30 = v57;
    v31 = (__int64 *)(a4 + 56);
    if ( *(_BYTE *)(v57 + 8) )
    {
      v33 = *v31;
      *(_QWORD *)(a4 + 32) = *v31 + v23;
      *(_QWORD *)(a4 + 64) = v33 + v24;
      v32 = *(unsigned int *)(v30 + 56);
    }
    else
    {
      v32 = *(unsigned int *)(v57 + 16);
    }
    v48 = v32;
    v26 = v10;
    if ( (unsigned int)v32 > v24 + v10 )
    {
      if ( v23 == v24 )
      {
        v24 = v32 - v10;
        v23 = v32 - v10;
        v34 = *v31 + (unsigned int)v32 - v10;
        *(_QWORD *)(a4 + 32) = v34;
        *(_QWORD *)(a4 + 64) = v34;
LABEL_52:
        v26 = v10;
        goto LABEL_19;
      }
      *(_QWORD *)&v54.Length = 0LL;
      v54.Buffer = 0LL;
      v35 = *(_BYTE *)(v55 + 8);
      v36 = *((unsigned __int8 *)PoolWithTag + 6);
      *(_QWORD *)&v54.Length = (unsigned __int16)(2 * v36);
      *(_DWORD *)&v54.MaximumLength = (unsigned __int16)(2 * v36);
      v54.Buffer = (PWCH)(PoolWithTag + 7);
      NtfsCleanupAttributeContext(v32, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( v35 == 1 )
      {
        v37 = *((_QWORD *)PoolWithTag + 1);
        if ( v37 > 0 )
          v55 = v37 - 1;
      }
      v38 = &v55;
      if ( v35 != 1 )
        v38 = 0LL;
      if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v54, (__int64)v38, 0, 0LL, 0, a4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212017, v39, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033C31LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212017LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212017LL);
      }
      v40 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
      *(_QWORD *)(a4 + 32) = v40;
      v41 = *(_QWORD *)(a4 + 56);
      v23 = v40 - v41;
      v26 = v10;
      v24 = v48 - v10;
      *(_QWORD *)(a4 + 64) = v41 + v48 - v10;
    }
  }
LABEL_19:
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v27 = v24 + v26;
    if ( (dword_1C008F250 & 4) == 0
      && v27 >= (dword_1C008F644 << 18) / 0x64u
      && !(v27 < 0x39999 ? v27 - v49 < 0x6666 : v27 - v49 < 0x3333) )
    {
      NtfsPostFrsConsolidation(a1, a2);
    }
  }
  if ( v24 + v10 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 212089LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 212089LL);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v23 + v10,
    *(char **)(a4 + 32),
    v24 - v23,
    v46,
    1u,
    0,
    1,
    v61);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v23, (char *)PoolWithTag, v10, 0, 1u, 0, 0, v61);
  if ( !*(_QWORD *)(v60 + 32) )
    *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v61[0] + 4) - v53);
  *(_QWORD *)(a4 + 64) += v58;
  if ( PoolWithTag != (_DWORD *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v28, v61);
}
