/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x1C01FF9E0
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0044884 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FDB54 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01FDD84 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FE2B0 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01FE748 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FE9B4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01FEC20 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01FEE90 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01FF0FC (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C0202C20 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0202CBC (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsLookupModuleForAddress @ 0x1C0203D74 (NtfsLookupModuleForAddress.c)
 *     NtfsQueryModuleInformation @ 0x1C020433C (NtfsQueryModuleInformation.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C02044F0 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(__int64 *a1, __int64 a2, int a3)
{
  __int64 *v4; // r12
  void *v5; // rsi
  char v6; // r15
  __int64 v7; // rdi
  int v8; // r13d
  PVOID *PoolWithTag; // rax
  PVOID *v10; // r14
  int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // r15
  unsigned int v16; // r14d
  __int64 v17; // rax
  unsigned __int16 *v18; // r14
  __int64 v19; // r15
  unsigned int v20; // r13d
  unsigned __int16 v21; // ax
  unsigned int v22; // r14d
  unsigned int v23; // r14d
  __int64 v24; // rcx
  char *v25; // r12
  bool v26; // r13
  size_t v27; // rdx
  int v28; // eax
  __int16 v29; // cx
  __int64 v31; // [rsp+28h] [rbp-D0h]
  void *v32; // [rsp+50h] [rbp-A8h] BYREF
  PVOID *v33; // [rsp+58h] [rbp-A0h]
  int v34; // [rsp+60h] [rbp-98h] BYREF
  int v35; // [rsp+64h] [rbp-94h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-90h]
  int v37; // [rsp+6Ch] [rbp-8Ch]
  __int64 v38; // [rsp+70h] [rbp-88h]
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-80h] BYREF
  int v40; // [rsp+80h] [rbp-78h]
  __int64 v41; // [rsp+88h] [rbp-70h]
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-68h] BYREF
  _STRING v43; // [rsp+98h] [rbp-60h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-50h]
  __int64 v45; // [rsp+B0h] [rbp-48h]
  int v48; // [rsp+118h] [rbp+20h]
  unsigned int v49; // [rsp+120h] [rbp+28h]

  v4 = a1;
  v33 = 0LL;
  v5 = 0LL;
  v32 = 0LL;
  v34 = 0;
  v43 = 0LL;
  v35 = 0;
  v37 = 0;
  v6 = 0;
  v38 = *a1;
  v7 = v38;
  RtlInitAnsiString(&v43, 0LL);
  v8 = *(_DWORD *)(v38 + 4);
  v48 = v8;
  v37 = v8;
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(PoolType, 0x200uLL, 0x6346744Eu);
  v10 = PoolWithTag;
  v33 = PoolWithTag;
  if ( PoolWithTag )
  {
    v6 = 1;
    v36 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, PoolWithTag, 0LL);
    v49 = *(_DWORD *)(v38 + 4);
    v12 = v38 + v49;
    v41 = v12;
    v11 = NtfsResizeCorruptionBuffer(v4, v49 + 4);
    if ( v11 >= 0 )
    {
      v13 = *v4;
      v14 = v38;
      v15 = v38 + v49;
      if ( *v4 != v38 )
      {
        v7 = *v4;
        v38 = *v4;
        v12 = v13 + v49;
        v41 = v12;
        v14 = v13;
        v15 = v12;
      }
      *(_DWORD *)(v7 + 4) = v49 + 4;
      *(_DWORD *)v12 = 0x40000;
      v16 = v12 - v7 + 14;
      v11 = NtfsResizeCorruptionBuffer(v4, v16);
      if ( v11 >= 0 )
      {
        v17 = *v4;
        if ( *v4 != v14 )
        {
          v7 = *v4;
          v38 = *v4;
          v12 = v17 + v49;
          v41 = v12;
          v15 = v12;
        }
        *(_DWORD *)(v7 + 4) = v16;
        v18 = (unsigned __int16 *)(v15 + 2);
        *(_WORD *)(v15 + 2) = 14;
        v19 = v15 + 4;
        v44 = v19;
        *(_WORD *)v19 = WORD1(a2);
        *(_WORD *)(v19 + 2) = a2;
        *(_DWORD *)(v19 + 4) = HIDWORD(a2);
        *(_WORD *)(v19 + 8) = 0;
        v20 = v36;
        if ( v36 )
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
            v11 = NtfsQueryModuleInformation(&v32, &v34);
          v21 = *(_WORD *)(v19 + 8);
          while ( v21 < v20 )
          {
            v22 = *v18 + 290;
            if ( v22 > 0xFFFF )
            {
              v11 = -1073740761;
              break;
            }
            v23 = v12 + v22 - v7;
            v11 = NtfsResizeCorruptionBuffer(v4, v23);
            if ( v11 < 0 )
              break;
            v24 = *v4;
            if ( *v4 != v7 )
            {
              v7 = *v4;
              v38 = *v4;
              v12 = v24 + v49;
              v41 = v12;
              v19 = v12 + 4;
              v44 = v12 + 4;
            }
            LowLimit = v12 + 2;
            v25 = (char *)(v12 + *(unsigned __int16 *)(v12 + 2));
            v45 = (__int64)v25;
            *(_WORD *)v25 = 0;
            v26 = 0;
            if ( v32 )
            {
              v11 = NtfsLookupModuleForAddress(
                      (unsigned int)v33[*(unsigned __int16 *)(v19 + 8)],
                      (_DWORD)v32,
                      v34,
                      (unsigned int)&v43,
                      (__int64)&v35,
                      0LL,
                      0LL);
              v26 = v11 >= 0;
            }
            v27 = (_DWORD)v7 - (_DWORD)v25 + v23 - 2;
            if ( v26 )
            {
              LODWORD(v31) = v35;
              v28 = _snprintf_s(v25 + 2, v27, 0xFFFFFFFFFFFFFFFFuLL, "%Z+0x%lx", &v43, v31);
              v40 = v28;
              v10 = v33;
            }
            else
            {
              v10 = v33;
              v28 = _snprintf_s(v25 + 2, v27, 0xFFFFFFFFFFFFFFFFuLL, "0x%p", v33[*(unsigned __int16 *)(v19 + 8)]);
              v40 = v28;
            }
            if ( v28 < 0 )
            {
              v11 = -2147483643;
              goto LABEL_28;
            }
            *(_WORD *)v25 += v28;
            v45 = (__int64)&v25[*(unsigned __int16 *)v25 + 2];
            v29 = v45 - v12;
            *(_DWORD *)(v7 + 4) = v45 - v7;
            v18 = (unsigned __int16 *)LowLimit;
            *(_WORD *)LowLimit = v29;
            v21 = *(_WORD *)(v19 + 8) + 1;
            *(_WORD *)(v19 + 8) = v21;
            v4 = a1;
            v20 = v36;
          }
        }
      }
      v10 = v33;
LABEL_28:
      v8 = v48;
      v6 = 1;
    }
    v5 = v32;
  }
  else
  {
    v11 = -1073741670;
  }
  if ( v43.Buffer )
    ExFreePoolWithTag(v43.Buffer, 0);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( v6 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 < 0 )
    *(_DWORD *)(v7 + 4) = v8;
  return (unsigned int)v11;
}
