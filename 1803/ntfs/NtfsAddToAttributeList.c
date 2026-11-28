/*
 * XREFs of NtfsAddToAttributeList @ 0x1C0135CA4
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qqxDDD @ 0x1C003BA78 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsPostFrsConsolidation @ 0x1C019D0BC (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r14
  __int64 v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rcx
  unsigned __int8 v12; // al
  _QWORD *v13; // rsi
  int v14; // r9d
  int *v15; // rcx
  int *v16; // rdx
  int v17; // r11d
  __int64 v18; // r12
  unsigned int v19; // r9d
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  unsigned int v23; // r12d
  unsigned int v24; // esi
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rcx
  void *v29; // rcx
  __int64 *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  char v34; // si
  __int64 v35; // rax
  __int64 *v36; // rax
  int v37; // r9d
  __int64 v38; // r12
  __int64 v39; // rcx
  unsigned int v40; // eax
  __int64 v42; // [rsp+30h] [rbp-178h]
  __int64 v43; // [rsp+38h] [rbp-170h]
  __int64 v44; // [rsp+40h] [rbp-168h]
  char v45; // [rsp+50h] [rbp-158h]
  unsigned int v46; // [rsp+54h] [rbp-154h]
  unsigned int v47; // [rsp+58h] [rbp-150h]
  int *v48; // [rsp+60h] [rbp-148h]
  int v49; // [rsp+60h] [rbp-148h]
  int v50; // [rsp+70h] [rbp-138h]
  __int64 v51; // [rsp+78h] [rbp-130h] BYREF
  int *v52; // [rsp+80h] [rbp-128h] BYREF
  _BYTE *v53; // [rsp+88h] [rbp-120h]
  __int64 v54; // [rsp+90h] [rbp-118h]
  __int64 v55; // [rsp+98h] [rbp-110h]
  UNICODE_STRING v56; // [rsp+A0h] [rbp-108h] BYREF
  int *v57[15]; // [rsp+B0h] [rbp-F8h] BYREF
  int v58; // [rsp+12Ah] [rbp-7Eh] BYREF
  __int16 v59; // [rsp+12Eh] [rbp-7Ah]
  _BYTE v60[48]; // [rsp+130h] [rbp-78h] BYREF

  PoolWithTag = v60;
  v53 = v60;
  v45 = 1;
  v54 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v51 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v46 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v53 = PoolWithTag;
  }
  v55 = v10;
  memset(PoolWithTag, 0, v10);
  memset(v57, 0, 0x58uLL);
  v47 = -1;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v11 = *(_QWORD *)(a2 + 88);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v11 + 488) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 210728LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 210728LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v12 = *(_BYTE *)(v9 + 9);
  if ( v12 )
  {
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2LL * v12);
    v12 = *(_BYTE *)(v9 + 9);
  }
  memset((char *)PoolWithTag + 2 * v12 + 26, 0, ((2LL * v12 + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * v12 - 26);
  v13 = (_QWORD *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v57) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210766, v14, (__int64)v13, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x470003374ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210766LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v13, a2, 210766LL);
  }
  v15 = v57[0];
  v48 = v57[0];
  v16 = v57[1];
  v52 = v57[1];
  v50 = v57[0][1];
  v17 = *(_DWORD *)(a1 + 12);
  if ( (v17 & 0x2000000) == 0 )
  {
    v18 = *(_QWORD *)(a4 + 56);
    if ( *(_DWORD *)v18 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210789, v14, (__int64)v13, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033765LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210789LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v13, a2, 210789LL);
    }
    if ( !*(_BYTE *)(v18 + 6) )
    {
      if ( *((_BYTE *)v57[0] + 8) )
        v19 = v57[0][14];
      else
        v19 = v57[0][4];
      v20 = *(_WORD *)(v18 + 26);
      v21 = LastCompactedSizeSignature;
      if ( v20 != LastCompactedSizeSignature || (v47 = *(_DWORD *)(v18 + 28), v47 > v19) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v17 & 0x100000) == 0 )
        {
          LODWORD(v44) = v19;
          LODWORD(v43) = *(_DWORD *)(v18 + 28);
          LODWORD(v42) = v20;
          WPP_SF_qqxDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, v20, *(_QWORD *)(a2 + 88), a1, *v13, v42, v43, v44);
          v21 = LastCompactedSizeSignature;
        }
        v59 = 0;
        v58 = v21;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          a1,
          a2,
          0x1Au,
          (char *)&v58,
          6u,
          0,
          1,
          0,
          1,
          (__int64 *)v57);
        v47 = *(_DWORD *)(v18 + 28);
        v15 = v48;
      }
      v16 = v52;
    }
  }
  v22 = *(_QWORD *)(a4 + 56);
  v23 = *(_DWORD *)(a4 + 32) - v22;
  v24 = *(_DWORD *)(a4 + 64) - v22;
  if ( *((_BYTE *)v15 + 8) )
    goto LABEL_52;
  v25 = v16[7] - v16[6];
  v26 = v46;
  if ( v25 < v46 )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v24, 0LL, v46, 1, 1, 0, 1, (__int64 *)v57);
    v45 = 0;
    NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v52, (_QWORD *)(a4 + 72), v57);
    v29 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v29 && v29 )
    {
      CcUnpinData(v29);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v30 = (__int64 *)(a4 + 56);
    if ( *((_BYTE *)v48 + 8) )
    {
      v32 = *v30;
      *(_QWORD *)(a4 + 32) = *v30 + v23;
      *(_QWORD *)(a4 + 64) = v32 + v24;
      v31 = (unsigned int)v48[14];
    }
    else
    {
      v31 = (unsigned int)v48[4];
    }
    v49 = v31;
    v26 = v46;
    if ( (unsigned int)v31 > v24 + v46 )
    {
      if ( v23 == v24 )
      {
        v24 = v31 - v46;
        v23 = v31 - v46;
        v33 = *v30 + (unsigned int)v31 - v46;
        *(_QWORD *)(a4 + 32) = v33;
        *(_QWORD *)(a4 + 64) = v33;
LABEL_52:
        v26 = v46;
        goto LABEL_19;
      }
      v34 = *(_BYTE *)(v51 + 8);
      v56.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
      v56.MaximumLength = v56.Length;
      v56.Buffer = (PWCH)(PoolWithTag + 7);
      NtfsCleanupAttributeContext(v31, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( v34 == 1 )
      {
        v35 = *((_QWORD *)PoolWithTag + 1);
        if ( v35 > 0 )
          v51 = v35 - 1;
      }
      v36 = &v51;
      if ( v34 != 1 )
        v36 = 0LL;
      if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v56, v36, 0, 0LL, 0, a4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211022, v37, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x480003384ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211022LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211022LL);
      }
      v38 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
      *(_QWORD *)(a4 + 32) = v38;
      v39 = *(_QWORD *)(a4 + 56);
      v23 = v38 - v39;
      v26 = v46;
      v24 = v49 - v46;
      *(_QWORD *)(a4 + 64) = v39 + v49 - v46;
    }
  }
LABEL_19:
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v27 = v24 + v26;
    if ( (dword_1C0087210 & 4) == 0 && v27 >= (dword_1C0087604 << 18) / 0x64u )
    {
      v40 = v27 - v47;
      if ( !(v27 < 0x39999 ? v40 < 0x6666 : v40 < 0x3333) )
        NtfsPostFrsConsolidation(a1, a2);
    }
  }
  if ( v24 + v46 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 211094LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 211094LL);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v23 + v46,
    *(char **)(a4 + 32),
    v24 - v23,
    v45,
    1,
    0,
    1,
    (__int64 *)v57);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v23,
    (char *)PoolWithTag,
    v46,
    0,
    1,
    0,
    0,
    (__int64 *)v57);
  if ( !*(_QWORD *)(v54 + 32) )
    *(_QWORD *)a4 += (unsigned int)(v57[0][1] - v50);
  *(_QWORD *)(a4 + 64) += v55;
  if ( PoolWithTag != (_DWORD *)v60 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v28, v57);
}
