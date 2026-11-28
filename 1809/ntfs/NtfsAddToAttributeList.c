/*
 * XREFs of NtfsAddToAttributeList @ 0x1C0145268
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqiDDD @ 0x1C003F01C (WPP_SF_qqiDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsPostFrsConsolidation @ 0x1C01B82FC (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r12
  __int64 v9; // rsi
  unsigned int v10; // r13d
  size_t v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  _QWORD *v14; // r13
  int v15; // r9d
  __int64 v16; // rsi
  bool v17; // zf
  int v18; // r9d
  unsigned __int64 v19; // rax
  int v20; // r9d
  unsigned int v21; // r11d
  __int64 v22; // r9
  unsigned __int16 v23; // r8
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  unsigned int v26; // esi
  unsigned int v27; // edx
  BOOL v28; // eax
  __int64 v29; // rdx
  void *v30; // rcx
  int v31; // r8d
  __int64 *v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // r13d
  __int64 v36; // rdx
  char v37; // si
  __int64 v38; // rax
  __int64 *v39; // rax
  int v40; // r9d
  __int64 v41; // r8
  __int64 v42; // rcx
  unsigned int v43; // r8d
  unsigned int v44; // eax
  unsigned int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // [rsp+30h] [rbp-178h]
  __int64 v49; // [rsp+38h] [rbp-170h]
  __int64 v50; // [rsp+40h] [rbp-168h]
  char v51; // [rsp+50h] [rbp-158h]
  unsigned int v52; // [rsp+54h] [rbp-154h]
  UNICODE_STRING v53; // [rsp+58h] [rbp-150h] BYREF
  __int64 v54; // [rsp+68h] [rbp-140h]
  int v55; // [rsp+70h] [rbp-138h]
  int v56; // [rsp+74h] [rbp-134h]
  unsigned int v57; // [rsp+78h] [rbp-130h]
  int v58; // [rsp+7Ch] [rbp-12Ch]
  int v59; // [rsp+80h] [rbp-128h]
  __int64 v60; // [rsp+88h] [rbp-120h]
  __int64 v61; // [rsp+90h] [rbp-118h] BYREF
  __int64 v62; // [rsp+98h] [rbp-110h] BYREF
  _BYTE *v63; // [rsp+A0h] [rbp-108h]
  __int64 v64; // [rsp+A8h] [rbp-100h]
  __int64 v65[15]; // [rsp+B0h] [rbp-F8h] BYREF
  int v66; // [rsp+12Ah] [rbp-7Eh] BYREF
  __int16 v67; // [rsp+12Eh] [rbp-7Ah]
  _BYTE v68[48]; // [rsp+130h] [rbp-78h] BYREF

  PoolWithTag = v68;
  v63 = v68;
  v51 = 1;
  v64 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v61 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v52 = v10;
  v11 = v10;
  v60 = v10;
  if ( v10 <= 0x30 )
  {
    v60 = v10;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v63 = PoolWithTag;
    v11 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v65, 0, 0x58uLL);
  v58 = -1;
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
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 488) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 211765LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211765LL);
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
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v65) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211803, v15, (__int64)v14, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B5BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211803LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211803LL);
  }
  v16 = v65[0];
  v54 = v65[0];
  v62 = v65[1];
  v59 = *(_DWORD *)(v65[0] + 4);
  if ( (*(_DWORD *)(a1 + 12) & 0x2000000) == 0 )
  {
    v17 = !EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails);
    v19 = *(_QWORD *)(a4 + 56);
    *(_QWORD *)&v53.Length = v19;
    if ( v17 )
    {
      if ( *(_DWORD *)v19 != 16 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211845, v18, (__int64)v14, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B85LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211845LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211845LL);
      }
    }
    else if ( v19 >= *(_QWORD *)(a4 + 64) || *(_DWORD *)v19 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211829, v18, (__int64)v14, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B75LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211829LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211829LL);
    }
    if ( !*(_BYTE *)(v19 + 6) )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1506255162_62140360_FeatureDescriptorDetails)
        && *(_WORD *)(*(_QWORD *)(a4 + 56) + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211874, v20, (__int64)v14, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28D00033BA2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211874LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211874LL);
      }
      if ( *(_BYTE *)(v16 + 8) )
        v21 = *(_DWORD *)(v16 + 56);
      else
        v21 = *(_DWORD *)(v16 + 16);
      v22 = *(_QWORD *)&v53.Length;
      v23 = *(_WORD *)(*(_QWORD *)&v53.Length + 26LL);
      v24 = LastCompactedSizeSignature;
      if ( v23 != LastCompactedSizeSignature || *(_DWORD *)(*(_QWORD *)&v53.Length + 28LL) > v21 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v50) = v21;
          LODWORD(v49) = *(_DWORD *)(*(_QWORD *)&v53.Length + 28LL);
          LODWORD(v48) = v23;
          WPP_SF_qqiDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, v23, *(_QWORD *)(a2 + 96), a1, *v14, v48, v49, v50);
          v24 = LastCompactedSizeSignature;
        }
        v67 = 0;
        v66 = v24;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x1Au, (char *)&v66, 6u, 0, 1, 0, 1, v65);
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4116159801_62589731_FeatureDescriptorDetails) )
          v16 = v65[0];
        v54 = v16;
        v22 = *(_QWORD *)&v53.Length;
      }
      v58 = *(_DWORD *)(v22 + 28);
    }
  }
  v25 = *(_QWORD *)(a4 + 56);
  *(_QWORD *)&v53.Length = (unsigned int)(*(_DWORD *)(a4 + 32) - v25);
  v55 = *(_DWORD *)&v53.Length;
  v26 = *(_DWORD *)(a4 + 64) - v25;
  v57 = v26;
  v27 = v52;
  if ( !*(_BYTE *)(v54 + 8) && *(_DWORD *)(v62 + 28) - *(_DWORD *)(v62 + 24) < v52 )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v26, 0LL, v52, 1, 1, 0, 1, v65);
    v51 = 0;
    NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v62, (_QWORD *)(a4 + 72), (int **)v65);
    v28 = EvaluateCurrentState((_DWORD **)&g_Feature_4116159801_62589731_FeatureDescriptorDetails);
    v29 = v54;
    if ( v28 )
      v29 = v65[0];
    v54 = v29;
    v30 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v30 && v30 )
    {
      CcUnpinData(v30);
      *(_QWORD *)(a4 + 72) = 0LL;
      v29 = v54;
    }
    v31 = *(_DWORD *)&v53.Length;
    v32 = (__int64 *)(a4 + 56);
    if ( *(_BYTE *)(v29 + 8) )
    {
      v34 = *v32;
      *(_QWORD *)(a4 + 32) = *v32 + *(unsigned int *)&v53.Length;
      *(_QWORD *)(a4 + 64) = v34 + v26;
      v33 = *(unsigned int *)(v29 + 56);
    }
    else
    {
      v33 = *(unsigned int *)(v29 + 16);
    }
    v56 = v33;
    v27 = v52;
    if ( (unsigned int)v33 > v26 + v52 )
    {
      if ( v31 == v26 )
      {
        v26 = v33 - v52;
        v57 = v33 - v52;
        v35 = v33 - v52;
        v55 = v33 - v52;
        v36 = *v32 + (unsigned int)v33 - v52;
        *(_QWORD *)(a4 + 32) = v36;
        *(_QWORD *)(a4 + 64) = v36;
        v27 = v52;
        goto LABEL_56;
      }
      v37 = *(_BYTE *)(v61 + 8);
      v53.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
      v53.MaximumLength = v53.Length;
      v53.Buffer = (PWCH)(PoolWithTag + 7);
      NtfsCleanupAttributeContext(v33, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( v37 == 1 )
      {
        v38 = *((_QWORD *)PoolWithTag + 1);
        if ( v38 > 0 )
          v61 = v38 - 1;
      }
      v39 = &v61;
      if ( v37 != 1 )
        v39 = 0LL;
      if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v53, (__int64)v39, 0, 0LL, 0, a4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212116, v40, (__int64)v14, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033C94LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212116LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 212116LL);
      }
      v41 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
      *(_QWORD *)(a4 + 32) = v41;
      v42 = *(_QWORD *)(a4 + 56);
      *(_QWORD *)&v53.Length = (unsigned int)(v41 - v42);
      v55 = v41 - v42;
      v27 = v52;
      v26 = v56 - v52;
      v57 = v56 - v52;
      *(_QWORD *)(a4 + 64) = v42 + v56 - v52;
    }
  }
  v35 = *(_DWORD *)&v53.Length;
LABEL_56:
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v43 = v26 + v27;
    if ( (dword_1C0090350 & 4) == 0 && v43 >= (dword_1C009074C << 18) / 0x64u )
    {
      v44 = v43 - v58;
      if ( !(v43 < 0x39999 ? v44 < 0x6666 : v44 < 0x3333) )
        NtfsPostFrsConsolidation(a1, a2);
    }
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1506255162_62140360_FeatureDescriptorDetails) )
  {
    if ( v60 + (unsigned __int64)v26 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 212190LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 212190LL);
    }
    v46 = v52;
  }
  else
  {
    v46 = v52;
    if ( v26 + v52 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 212197LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 212197LL);
    }
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v46 + v35,
    *(char **)(a4 + 32),
    v26 - v35,
    v51,
    1,
    0,
    1,
    v65);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v35, (char *)PoolWithTag, v52, 0, 1, 0, 0, v65);
  v54 = v65[0];
  v47 = v64;
  if ( !*(_QWORD *)(v64 + 32) )
    *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v65[0] + 4) - v59);
  *(_QWORD *)(a4 + 64) += v60;
  if ( PoolWithTag != (_DWORD *)v68 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v47, v65);
}
