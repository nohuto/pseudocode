/*
 * XREFs of NtfsAddToAttributeList @ 0x1C01796EC
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C013851C (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C01ECDF4 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C00434F0 (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F3C6C (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02351E0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r14
  __int64 v9; // rsi
  unsigned int v10; // r12d
  size_t v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  _QWORD *v14; // rsi
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // r11d
  __int64 v19; // r12
  unsigned int v20; // r9d
  unsigned int v21; // edx
  unsigned __int16 v22; // ax
  unsigned int v23; // r8d
  __int64 v24; // rax
  unsigned int v25; // r12d
  unsigned int v26; // esi
  unsigned int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  __int64 v31; // rcx
  void *v32; // rcx
  __int64 *v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  char v37; // si
  __int64 v38; // rax
  __int64 *v39; // rax
  int v40; // r9d
  __int64 v41; // r12
  __int64 v42; // rcx
  unsigned int v43; // eax
  __int64 v45; // [rsp+30h] [rbp-188h]
  __int64 v46; // [rsp+38h] [rbp-180h]
  __int64 v47; // [rsp+40h] [rbp-178h]
  char v48; // [rsp+50h] [rbp-168h]
  unsigned int v49; // [rsp+54h] [rbp-164h]
  int v50; // [rsp+58h] [rbp-160h]
  __int64 v51; // [rsp+60h] [rbp-158h]
  int v52; // [rsp+60h] [rbp-158h]
  __int64 v53; // [rsp+70h] [rbp-148h] BYREF
  int v54; // [rsp+78h] [rbp-140h]
  int v55; // [rsp+7Ch] [rbp-13Ch] BYREF
  int v56; // [rsp+80h] [rbp-138h]
  __int64 v57; // [rsp+88h] [rbp-130h]
  _BYTE *v58; // [rsp+90h] [rbp-128h]
  UNICODE_STRING v59; // [rsp+98h] [rbp-120h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-110h]
  __int64 v61; // [rsp+B0h] [rbp-108h]
  __int64 v62[12]; // [rsp+C0h] [rbp-F8h] BYREF
  __int128 v63; // [rsp+120h] [rbp-98h]
  __int128 v64; // [rsp+130h] [rbp-88h] BYREF
  _BYTE v65[48]; // [rsp+140h] [rbp-78h] BYREF

  memset(v65, 0, sizeof(v65));
  PoolWithTag = v65;
  v58 = v65;
  v48 = 1;
  v61 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v60 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v49 = v10;
  v11 = v10;
  v57 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v58 = PoolWithTag;
    v11 = v10;
  }
  else
  {
    v57 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v62, 0, 0x58uLL);
  v50 = -1;
  v54 = -1;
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
      NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 211720LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211720LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v13 = *(_BYTE *)(v9 + 9);
  if ( v13 )
  {
    memmove(
      (char *)PoolWithTag + 26,
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)),
      2LL * *(unsigned __int8 *)(v9 + 9));
    v13 = *(_BYTE *)(v9 + 9);
  }
  memset((char *)PoolWithTag + 2 * v13 + 26, 0, ((2LL * v13 + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * v13 - 26);
  v14 = (_QWORD *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v62) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211758, v15, (__int64)v14, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B2ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211758LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211758LL);
  }
  v16 = v62[0];
  v51 = v62[0];
  v17 = v62[1];
  v53 = v62[1];
  v56 = *(_DWORD *)(v62[0] + 4);
  v18 = *(_DWORD *)(a1 + 12);
  if ( (v18 & 0x2000000) == 0 )
  {
    v19 = *(_QWORD *)(a4 + 56);
    if ( *(_DWORD *)v19 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211781, v15, (__int64)v14, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B45LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211781LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211781LL);
    }
    if ( !*(_BYTE *)(v19 + 6) )
    {
      if ( *(_BYTE *)(v62[0] + 8) )
        v20 = *(_DWORD *)(v62[0] + 56);
      else
        v20 = *(_DWORD *)(v62[0] + 16);
      v21 = *(unsigned __int16 *)(v19 + 26);
      v22 = LastCompactedSizeSignature;
      if ( (_WORD)v21 != LastCompactedSizeSignature || (v23 = *(_DWORD *)(v19 + 28), v50 = v23, v23 > v20) )
      {
        v63 = 0LL;
        v64 = 0LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v18 & 0x100000) == 0 )
        {
          LODWORD(v47) = v20;
          LODWORD(v46) = *(_DWORD *)(v19 + 28);
          LODWORD(v45) = v21;
          WPP_SF_qqiDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, v21, *(_QWORD *)(a2 + 96), a1, *v14, v45, v46, v47);
          v22 = LastCompactedSizeSignature;
        }
        HIWORD(v64) = 0;
        *(_DWORD *)((char *)&v64 + 10) = v22;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v64 + 10, 6u, 0, 1u, 0, 1, v62);
        v23 = *(_DWORD *)(v19 + 28);
        v50 = v23;
        v16 = v51;
      }
      v54 = v23;
      v17 = v53;
    }
  }
  v24 = *(_QWORD *)(a4 + 56);
  v25 = *(_DWORD *)(a4 + 32) - v24;
  v26 = *(_DWORD *)(a4 + 64) - v24;
  if ( *(_BYTE *)(v16 + 8) )
    goto LABEL_52;
  v27 = *(_DWORD *)(v17 + 28) - *(_DWORD *)(v17 + 24);
  v28 = v49;
  if ( v27 < v49 )
  {
    v55 = 0;
    NtfsChangeAttributeValue(a1, a2, v26, 0LL, v49, 1, 1u, 0, 1, v62);
    v48 = 0;
    NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v55, (_QWORD *)(a4 + 72), v62);
    v32 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v32 && v32 )
    {
      CcUnpinData(v32);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v33 = (__int64 *)(a4 + 56);
    if ( *(_BYTE *)(v51 + 8) )
    {
      v35 = *v33;
      *(_QWORD *)(a4 + 32) = *v33 + v25;
      *(_QWORD *)(a4 + 64) = v35 + v26;
      v34 = *(unsigned int *)(v51 + 56);
    }
    else
    {
      v34 = *(unsigned int *)(v51 + 16);
    }
    v52 = v34;
    v28 = v49;
    if ( (unsigned int)v34 > v26 + v49 )
    {
      if ( v25 == v26 )
      {
        v26 = v34 - v49;
        v25 = v34 - v49;
        v36 = *v33 + (unsigned int)v34 - v49;
        *(_QWORD *)(a4 + 32) = v36;
        *(_QWORD *)(a4 + 64) = v36;
LABEL_52:
        v28 = v49;
        goto LABEL_19;
      }
      v53 = 0LL;
      v59 = 0LL;
      v37 = *(_BYTE *)(v60 + 8);
      v59.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
      v59.MaximumLength = v59.Length;
      v59.Buffer = (PWCH)(PoolWithTag + 7);
      NtfsCleanupAttributeContext(v34, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( v37 == 1 )
      {
        v38 = *((_QWORD *)PoolWithTag + 1);
        if ( v38 > 0 )
          v53 = v38 - 1;
      }
      v39 = &v53;
      if ( v37 != 1 )
        v39 = 0LL;
      if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v59, v39, 0, 0LL, 0, a4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212014, v40, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033C2ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212014LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212014LL);
      }
      v41 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
      *(_QWORD *)(a4 + 32) = v41;
      v42 = *(_QWORD *)(a4 + 56);
      v25 = v41 - v42;
      v28 = v49;
      v26 = v52 - v49;
      *(_QWORD *)(a4 + 64) = v42 + v52 - v49;
    }
  }
LABEL_19:
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v29 = v26 + v28;
    if ( (dword_1C0096350 & 4) == 0 && v29 >= (dword_1C0096744 << 18) / 0x64u )
    {
      v43 = v29 - v50;
      if ( !(v29 < 0x39999 ? v43 < 0x6666 : v43 < 0x3333) )
        NtfsPostFrsConsolidation(a1, a2);
    }
  }
  v30 = v26 + v49;
  if ( v26 + v49 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 212089LL);
      v30 = v26 + v49;
    }
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v30, 212089LL);
  }
  else
  {
    NtfsChangeAttributeValue(a1, a2, v25 + v49, *(char **)(a4 + 32), v26 - v25, v48, 1u, 0, 1, v62);
    NtfsChangeAttributeValue(a1, a2, v25, (char *)PoolWithTag, v49, 0, 1u, 0, 0, v62);
    if ( !*(_QWORD *)(v61 + 32) )
      *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v62[0] + 4) - v56);
  }
  *(_QWORD *)(a4 + 64) += v57;
  if ( PoolWithTag != (_DWORD *)v65 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v31, v62);
}
