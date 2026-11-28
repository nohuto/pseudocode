/*
 * XREFs of NtfsRepairCopies @ 0x1C01FC91C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     WPP_SF_qq @ 0x1C003FFFC (WPP_SF_qq.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD1F0 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // edx
  bool v11; // r15
  unsigned int v12; // eax
  unsigned int v13; // r14d
  unsigned int *v14; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // r11d
  unsigned int i; // r8d
  unsigned int v18; // r10d
  int v19; // eax
  __int64 v20; // r14
  unsigned int v21; // eax
  unsigned int v22; // r13d
  unsigned int v23; // edx
  int v24; // eax
  unsigned int *PoolWithTag; // r12
  int v27; // [rsp+20h] [rbp-A8h]
  _QWORD v28[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v29; // [rsp+70h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v31; // [rsp+D8h] [rbp+10h]
  __int64 v32; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+20h] BYREF

  memset(&Event, 0, sizeof(Event));
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v32, &v29, (__int64)&v33, (__int64)v28, 0);
  if ( v6 == 3 )
  {
    v7 = -1073740676;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 1214430LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740676, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214431LL;
    goto LABEL_110;
  }
  if ( v6 != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214436LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214437LL;
    goto LABEL_110;
  }
  v9 = v32;
  v10 = *(_DWORD *)(v32 + 6724);
  if ( v10 < 2 )
  {
    v7 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226617LL, 1214446LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214447LL;
    goto LABEL_110;
  }
  v11 = (*(_DWORD *)(v5 + 80) & 2) != 0;
  v12 = *(_DWORD *)(v4 + 16);
  v13 = *(_DWORD *)(v4 + 8);
  if ( v12 < 0x1C )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214468LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214469LL;
    goto LABEL_110;
  }
  v14 = (unsigned int *)*((_QWORD *)a2 + 3);
  if ( *v14 != 32 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214476LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214477LL;
    goto LABEL_110;
  }
  v15 = v14[6];
  if ( !v15 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214482LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214483LL;
    goto LABEL_110;
  }
  if ( (v12 - 28) >> 2 < v15 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214489LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214490LL;
    goto LABEL_110;
  }
  if ( !v14[4] )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214499LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214500LL;
    goto LABEL_110;
  }
  v16 = v14[5];
  if ( v16 >= v10 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214509LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214510LL;
    goto LABEL_110;
  }
  if ( v15 >= v10 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214516LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1214517LL;
LABEL_110:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  for ( i = 0; i < v15; ++i )
  {
    v18 = v14[i + 7];
    if ( v18 == v16 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214528LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1214529LL;
        goto LABEL_110;
      }
      return v7;
    }
    if ( v18 >= v10 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214538LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1214539LL;
        goto LABEL_110;
      }
      return v7;
    }
  }
  if ( v13 < 0x10 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1214549LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214550LL;
      goto LABEL_110;
    }
    return v7;
  }
  if ( (*(_DWORD *)(v32 + 4) & 0xA000021) != 1 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    v19 = *(_DWORD *)(v9 + 4);
    if ( (v19 & 0x20) != 0 )
    {
      v7 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1214569LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1214570LL;
        goto LABEL_110;
      }
      return v7;
    }
    if ( (v19 & 0x8000000) != 0 || (v19 & 1) == 0 )
    {
      v7 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1214580LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1214581LL;
        goto LABEL_110;
      }
      return v7;
    }
    if ( (v19 & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1214589LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1214590LL;
        goto LABEL_110;
      }
      return v7;
    }
  }
  v20 = v33;
  if ( (*(_DWORD *)(v33 + 496) & 0x1000000) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1214601LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214602LL;
      goto LABEL_110;
    }
  }
  else
  {
    if ( !*(_QWORD *)(v33 + 512) )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v21 = v14[6];
      v22 = ((4 * v21 + 15) & 0xFFFFFFF8) + 48;
      v23 = (4 * v21 + 35) & 0xFFFFFFF8;
      v24 = 56;
      if ( v22 > 0x38 )
        v24 = v22;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v24 + v23, 0x6646744Eu);
      v28[1] = PoolWithTag;
      memmove(PoolWithTag, v14, 4LL * v14[6] + 28);
      LOBYTE(v27) = v11;
      v31 = NtfsRepairCopiesInternal(
              a1,
              a2,
              v28[0],
              v20,
              v27,
              PoolWithTag,
              (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
              v22);
      ExFreePoolWithTag(PoolWithTag, 0);
      if ( NtfsStatusDebugFlags && v31 )
        NtfsStatusTraceAndDebugInternal(a1, v31, 1214714LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, v31, 1u, (v31 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags && v31 )
        NtfsStatusTraceAndDebugInternal(0LL, v31, 1214716LL);
      return v31;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        (__int64)&WPP_cb108853f39a35e0ce8a5f584d244ceb_Traceguids,
        v33,
        *(_QWORD *)(v33 + 512));
    }
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1214620LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1214621LL;
      goto LABEL_110;
    }
  }
  return v7;
}
