/*
 * XREFs of NtfsCleanAttributeList @ 0x1C01B301C
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01B3690 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003EB68 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v6; // r12
  __int64 v7; // rcx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r13
  __int64 v11; // r14
  int v12; // r9d
  int v13; // r9d
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int16 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  BOOL v22; // eax
  int v23; // r9d
  unsigned __int16 v24; // cx
  unsigned __int64 v25; // r12
  _BYTE *v26; // r9
  __int64 v27; // rcx
  size_t v28; // r8
  void *v29; // r9
  char v30; // [rsp+50h] [rbp-B8h]
  int v31; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+60h] [rbp-A8h]
  _QWORD v33[12]; // [rsp+80h] [rbp-88h] BYREF

  v30 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    memset(v33, 0, 0x58uLL);
    v30 = 1;
    v11 = a2 + 8;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226375, v12, v11, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D00037447LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226375LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11, a2, 226375LL);
    }
    v6 = v33[8];
    v8 = v33[8];
    v9 = v33[7];
    v10 = v33[8];
  }
  else
  {
    v6 = a3 + *(unsigned int *)(a3 + 4);
    v7 = *(unsigned __int16 *)(a3 + 20);
    v8 = a3 + v7 + *(unsigned int *)(a3 + 16);
    v9 = v7 + a3;
    v10 = v8;
    v11 = a2 + 8;
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
  {
    if ( v9 >= v10 || v10 > v6 )
      goto LABEL_52;
    v14 = v9;
    v15 = v9;
    v31 = v9;
    v16 = v9;
    v32 = v9;
    while ( v15 < v8 )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
      {
        if ( (unsigned int)(v8 - v31) < 0x1A )
          goto LABEL_52;
        v17 = (unsigned __int16 *)(v32 + 4);
        v18 = *(unsigned __int16 *)(v32 + 4);
        if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v18 < 0x1Au
          || *(_BYTE *)(v14 + 7) != 26
          || ((2LL * *(unsigned __int8 *)(v14 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v18 )
        {
          goto LABEL_52;
        }
      }
      else
      {
        v17 = (unsigned __int16 *)(v14 + 4);
        v19 = *(_WORD *)(v14 + 4);
        if ( v19 < 0x1Au || *(_BYTE *)(v14 + 7) != 26 || 2 * (unsigned __int64)*(unsigned __int8 *)(v14 + 6) + 26 > v19 )
          goto LABEL_52;
      }
      v14 += *v17;
      v15 = v14;
      v31 = v14;
      v16 = v14;
      v32 = v14;
    }
    if ( v16 != v8 || *(_DWORD *)v9 != 16 || (v20 = *(unsigned __int16 *)(v9 + 4), v9 + v20 >= v8) )
    {
LABEL_52:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226404, v13, v11, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00037464LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226404LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11, a2, 226404LL);
    }
  }
  else if ( v9 >= v10
         || v10 > v6
         || *(_DWORD *)v9 != 16
         || (LOWORD(v20) = *(_WORD *)(v9 + 4), v9 + (unsigned __int16)v20 >= v10) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226423, v13, v11, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00037477LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226423LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v11, a2, 226423LL);
  }
  v21 = (unsigned __int16)v20 + v9;
  do
  {
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
    {
      v22 = EvaluateCurrentState((_DWORD **)&g_Feature_1506255162_62140360_FeatureDescriptorDetails);
      v24 = *(_WORD *)(v21 + 4);
      if ( v22 )
      {
        if ( v24 < 0x1Au || *(_BYTE *)(v21 + 7) != 26 || v21 + v24 > v8 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226448, v23, v11, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00037490LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226448LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v11, a2, 226448LL);
        }
      }
      else if ( !v24 || v21 + v24 > v8 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226461, v23, v11, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F0003749DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226461LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v11, a2, 226461LL);
      }
    }
    v25 = v21 + *(unsigned __int16 *)(v21 + 4);
    v26 = (_BYTE *)(v21 + *(unsigned __int8 *)(v21 + 7) + 2LL * *(unsigned __int8 *)(v21 + 6));
    if ( (unsigned __int64)v26 > v25 || v25 > v8 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226479, (_DWORD)v26, v11, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x190000374AFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226479LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11, a2, 226479LL);
    }
    if ( !NtfsIsZeroMemory(v26, (unsigned int)(v25 - (_DWORD)v26)) )
    {
      memset(v29, 0, v28);
      *a4 = 1;
    }
    v21 = v25;
  }
  while ( v25 < v8 );
  if ( v30 )
    NtfsCleanupAttributeContext(v27, v33);
}
