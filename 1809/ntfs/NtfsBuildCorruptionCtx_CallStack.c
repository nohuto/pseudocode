/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x1C01C461C
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0040834 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01C2760 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01C2CD8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01C3204 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01C3724 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01C39FC (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01C3C8C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01C7828 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01C78BC (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupModuleForAddress @ 0x1C01C8B48 (NtfsLookupModuleForAddress.c)
 *     NtfsQueryModuleInformation @ 0x1C01C90A8 (NtfsQueryModuleInformation.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01C9270 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(__int64 *a1, __int64 a2, int a3)
{
  __int64 *v4; // r12
  void *v5; // r13
  char v6; // r14
  __int64 v7; // rdi
  int v8; // r15d
  PVOID *PoolWithTag; // rsi
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rax
  int v13; // r14d
  int v14; // ecx
  __int64 v15; // r15
  unsigned int v16; // r14d
  unsigned __int16 *v17; // r14
  __int64 v18; // r15
  unsigned __int16 v19; // ax
  unsigned int v20; // r14d
  unsigned int v21; // r14d
  char *v22; // r12
  bool v23; // al
  size_t v24; // rdx
  int v25; // eax
  __int16 v26; // cx
  __int64 v28; // [rsp+28h] [rbp-C0h]
  PVOID *v29; // [rsp+40h] [rbp-A8h]
  __int64 v30; // [rsp+48h] [rbp-A0h]
  unsigned int v31; // [rsp+50h] [rbp-98h]
  int v32; // [rsp+60h] [rbp-88h] BYREF
  _DWORD v33[3]; // [rsp+64h] [rbp-84h] BYREF
  void *v34; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-70h] BYREF
  _STRING v36; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-58h] BYREF
  __int64 v38; // [rsp+98h] [rbp-50h]
  __int64 v39; // [rsp+A0h] [rbp-48h]
  unsigned int v42; // [rsp+108h] [rbp+20h]
  int v43; // [rsp+118h] [rbp+30h]

  v4 = a1;
  v5 = 0LL;
  v34 = 0LL;
  v6 = 0;
  v7 = *a1;
  RtlInitAnsiString(&v36, 0LL);
  v8 = *(_DWORD *)(v7 + 4);
  v43 = v8;
  v33[2] = v8;
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(PagedPool, 0x200uLL, 0x6346744Eu);
  v29 = PoolWithTag;
  if ( PoolWithTag )
  {
    v6 = 1;
    v31 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, PoolWithTag, 0LL);
    v42 = *(_DWORD *)(v7 + 4);
    v11 = v7 + v42;
    v10 = NtfsResizeCorruptionBuffer(v4, v42 + 4);
    if ( v10 >= 0 )
    {
      v12 = *v4;
      v13 = v7 + v42;
      v14 = v7;
      v30 = v7;
      v15 = v7 + v42;
      if ( *v4 != v7 )
      {
        v7 = *v4;
        v11 = v12 + v42;
        v13 = v12 + v42;
        v14 = *v4;
        v30 = *v4;
        v15 = v11;
      }
      *(_DWORD *)(v7 + 4) = v42 + 4;
      *(_DWORD *)v11 = 0x40000;
      v16 = v13 - v14 + 14;
      v10 = NtfsResizeCorruptionBuffer(v4, v16);
      if ( v10 >= 0 )
      {
        if ( *v4 != v30 )
        {
          v7 = *v4;
          v11 = *v4 + v42;
          v15 = v11;
        }
        *(_DWORD *)(v7 + 4) = v16;
        v17 = (unsigned __int16 *)(v15 + 2);
        *(_WORD *)(v15 + 2) = 14;
        v18 = v15 + 4;
        v38 = v18;
        *(_WORD *)v18 = WORD1(a2);
        *(_WORD *)(v18 + 2) = a2;
        *(_DWORD *)(v18 + 4) = HIDWORD(a2);
        *(_WORD *)(v18 + 8) = 0;
        if ( v31 )
        {
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
          {
            v10 = NtfsQueryModuleInformation(&v34, &v32);
            v5 = v34;
          }
          v19 = *(_WORD *)(v18 + 8);
          while ( v19 < v31 )
          {
            v20 = *v17 + 290;
            if ( v20 > 0xFFFF )
            {
              v10 = -1073740761;
              break;
            }
            v21 = v11 + v20 - v7;
            v10 = NtfsResizeCorruptionBuffer(v4, v21);
            if ( v10 < 0 )
              break;
            if ( *v4 != v7 )
            {
              v7 = *v4;
              v11 = *v4 + v42;
              v18 = v11 + 4;
              v38 = v11 + 4;
            }
            LowLimit = v11 + 2;
            v22 = (char *)(*(unsigned __int16 *)(v11 + 2) + v11);
            v39 = (__int64)v22;
            *(_WORD *)v22 = 0;
            v23 = 0;
            if ( v5 )
            {
              v10 = NtfsLookupModuleForAddress(
                      (unsigned int)v29[*(unsigned __int16 *)(v18 + 8)],
                      (_DWORD)v5,
                      v32,
                      (unsigned int)&v36,
                      (__int64)v33);
              v23 = v10 >= 0;
            }
            v24 = v21 + (_DWORD)v7 - (_DWORD)v22 - 2;
            if ( v23 )
            {
              LODWORD(v28) = v33[0];
              v25 = _snprintf_s(v22 + 2, v24, 0xFFFFFFFFFFFFFFFFuLL, "%Z+0x%lx", &v36, v28);
            }
            else
            {
              v25 = _snprintf_s(v22 + 2, v24, 0xFFFFFFFFFFFFFFFFuLL, "0x%p", v29[*(unsigned __int16 *)(v18 + 8)]);
            }
            v33[1] = v25;
            if ( v25 < 0 )
            {
              v10 = -2147483643;
              break;
            }
            *(_WORD *)v22 += v25;
            v39 = (__int64)&v22[*(unsigned __int16 *)v22 + 2];
            v26 = v39 - v11;
            *(_DWORD *)(v7 + 4) = v39 - v7;
            v17 = (unsigned __int16 *)LowLimit;
            *(_WORD *)LowLimit = v26;
            v19 = *(_WORD *)(v18 + 8) + 1;
            *(_WORD *)(v18 + 8) = v19;
            v4 = a1;
          }
        }
      }
      v8 = v43;
      v6 = 1;
    }
    PoolWithTag = v29;
  }
  else
  {
    v10 = -1073741670;
  }
  if ( v36.Buffer )
    ExFreePoolWithTag(v36.Buffer, 0);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( v6 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v10 < 0 )
    *(_DWORD *)(v7 + 4) = v8;
  return (unsigned int)v10;
}
