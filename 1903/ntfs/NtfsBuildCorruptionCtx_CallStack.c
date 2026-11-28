/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x1C01D6C60
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0042684 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01D4E50 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D53E0 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01D58D8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D5B6C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01D5E00 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01D60A0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01D6334 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01D9EB8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01D9F54 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupModuleForAddress @ 0x1C01DAFF8 (NtfsLookupModuleForAddress.c)
 *     NtfsQueryModuleInformation @ 0x1C01DB560 (NtfsQueryModuleInformation.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01DB728 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(__int64 *a1, __int64 a2, int a3)
{
  __int64 *v5; // r12
  void *v6; // rsi
  char v7; // r15
  __int64 v8; // rdi
  PVOID *PoolWithTag; // r14
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r15
  unsigned int v14; // r14d
  __int64 v15; // rax
  unsigned __int16 *v16; // r14
  __int64 v17; // r15
  unsigned int v18; // r13d
  unsigned __int16 v19; // ax
  unsigned int v20; // r14d
  unsigned int v21; // r14d
  __int64 v22; // rcx
  _WORD *v23; // r12
  bool v24; // r13
  char *v25; // rcx
  size_t v26; // rdx
  int v27; // eax
  __int16 v28; // cx
  __int64 v30; // [rsp+28h] [rbp-B0h]
  void *v31; // [rsp+40h] [rbp-98h] BYREF
  PVOID *v32; // [rsp+48h] [rbp-90h]
  __int64 v33; // [rsp+50h] [rbp-88h]
  __int64 v34; // [rsp+58h] [rbp-80h]
  int v35; // [rsp+60h] [rbp-78h] BYREF
  int v36; // [rsp+64h] [rbp-74h] BYREF
  int v37; // [rsp+68h] [rbp-70h]
  int v38; // [rsp+6Ch] [rbp-6Ch]
  int v39; // [rsp+70h] [rbp-68h]
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-60h] BYREF
  _STRING v41; // [rsp+80h] [rbp-58h] BYREF
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-48h] BYREF
  __int64 v43; // [rsp+98h] [rbp-40h]
  __int64 v44; // [rsp+A0h] [rbp-38h]
  unsigned int v46; // [rsp+100h] [rbp+28h]
  unsigned int v47; // [rsp+108h] [rbp+30h]

  v5 = a1;
  v32 = 0LL;
  v6 = 0LL;
  v31 = 0LL;
  *(_QWORD *)&v41.Length = 0LL;
  v41.Buffer = 0LL;
  v7 = 0;
  v34 = *a1;
  v8 = v34;
  RtlInitAnsiString(&v41, 0LL);
  v38 = *(_DWORD *)(v34 + 4);
  v39 = v38;
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(PagedPool, 0x200uLL, 0x6346744Eu);
  v32 = PoolWithTag;
  if ( PoolWithTag )
  {
    v7 = 1;
    v46 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, PoolWithTag, 0LL);
    v47 = *(_DWORD *)(v34 + 4);
    v11 = v34 + v47;
    v33 = v11;
    v10 = NtfsResizeCorruptionBuffer(v5, v47 + 4);
    if ( v10 >= 0 )
    {
      v12 = *v5;
      v33 = v34;
      v13 = v34 + v47;
      if ( v12 != v34 )
      {
        v8 = v12;
        v34 = v12;
        v11 = v12 + v47;
        v33 = v12;
        v13 = v11;
      }
      *(_DWORD *)(v8 + 4) = v47 + 4;
      *(_DWORD *)v11 = 0x40000;
      v14 = v11 - v8 + 14;
      v10 = NtfsResizeCorruptionBuffer(v5, v14);
      if ( v10 >= 0 )
      {
        v15 = *v5;
        if ( *v5 != v33 )
        {
          v8 = *v5;
          v34 = *v5;
          v11 = v15 + v47;
          v33 = v11;
          v13 = v11;
        }
        *(_DWORD *)(v8 + 4) = v14;
        v16 = (unsigned __int16 *)(v13 + 2);
        *(_WORD *)(v13 + 2) = 14;
        v17 = v13 + 4;
        v43 = v17;
        *(_WORD *)v17 = WORD1(a2);
        *(_WORD *)(v17 + 2) = a2;
        *(_DWORD *)(v17 + 4) = HIDWORD(a2);
        *(_WORD *)(v17 + 8) = 0;
        v18 = v46;
        if ( v46 )
        {
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
            v10 = NtfsQueryModuleInformation(&v31, &v35);
          v19 = *(_WORD *)(v17 + 8);
          while ( v19 < v18 )
          {
            v20 = *v16 + 290;
            if ( v20 > 0xFFFF )
            {
              v10 = -1073740761;
              break;
            }
            v21 = v11 + v20 - v8;
            v10 = NtfsResizeCorruptionBuffer(v5, v21);
            if ( v10 < 0 )
              break;
            v22 = *v5;
            if ( *v5 != v8 )
            {
              v8 = *v5;
              v34 = *v5;
              v11 = v22 + v47;
              v33 = v11;
              v17 = v11 + 4;
              v43 = v11 + 4;
            }
            LowLimit = v11 + 2;
            v23 = (_WORD *)(v11 + *(unsigned __int16 *)(v11 + 2));
            v44 = (__int64)v23;
            *v23 = 0;
            v24 = 0;
            if ( v31 )
            {
              v10 = NtfsLookupModuleForAddress(
                      (unsigned int)v32[*(unsigned __int16 *)(v17 + 8)],
                      (_DWORD)v31,
                      v35,
                      (unsigned int)&v41,
                      (__int64)&v36);
              v24 = v10 >= 0;
            }
            v25 = (char *)(v23 + 1);
            v26 = (_DWORD)v8 - (_DWORD)v23 + v21 - 2;
            if ( v24 )
            {
              LODWORD(v30) = v36;
              v27 = _snprintf_s(v25, v26, 0xFFFFFFFFFFFFFFFFuLL, "%Z+0x%lx", &v41, v30);
              v37 = v27;
              PoolWithTag = v32;
            }
            else
            {
              PoolWithTag = v32;
              v27 = _snprintf_s(v25, v26, 0xFFFFFFFFFFFFFFFFuLL, "0x%p", v32[*(unsigned __int16 *)(v17 + 8)]);
              v37 = v27;
            }
            if ( v27 < 0 )
            {
              v10 = -2147483643;
              goto LABEL_28;
            }
            *v23 += v27;
            v44 = (__int64)v23 + (unsigned __int16)*v23 + 2;
            v28 = v44 - v11;
            *(_DWORD *)(v8 + 4) = v44 - v8;
            v16 = (unsigned __int16 *)LowLimit;
            *(_WORD *)LowLimit = v28;
            v19 = *(_WORD *)(v17 + 8) + 1;
            *(_WORD *)(v17 + 8) = v19;
            v5 = a1;
            v18 = v46;
          }
        }
      }
      PoolWithTag = v32;
LABEL_28:
      v7 = 1;
    }
    v6 = v31;
  }
  else
  {
    v10 = -1073741670;
  }
  if ( v41.Buffer )
    ExFreePoolWithTag(v41.Buffer, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( v7 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v10 < 0 )
    *(_DWORD *)(v8 + 4) = v38;
  return (unsigned int)v10;
}
