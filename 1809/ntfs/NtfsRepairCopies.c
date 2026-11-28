/*
 * XREFs of NtfsRepairCopies @ 0x1C01EA008
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // edx
  bool v14; // r15
  unsigned int v15; // eax
  unsigned int v16; // r14d
  unsigned int *v17; // rsi
  unsigned int v18; // ecx
  unsigned int v19; // r11d
  unsigned int i; // r8d
  unsigned int v21; // r10d
  int v22; // eax
  __int64 v23; // r14
  unsigned int v24; // eax
  unsigned int v25; // r13d
  unsigned int v26; // edx
  int v27; // eax
  unsigned int *PoolWithTag; // r12
  __int64 v29; // r9
  int v30; // [rsp+20h] [rbp-A8h]
  _QWORD v31[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v32; // [rsp+70h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v34; // [rsp+D8h] [rbp+10h]
  __int64 v35; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v35, &v32, (__int64)&v36, (__int64)v31, 0);
  if ( v6 == 3 )
  {
    v8 = -1073740676;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 1225109LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740676, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225110LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v6 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225115LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1225116LL;
    goto LABEL_112;
  }
  v12 = v35;
  v13 = *(_DWORD *)(v35 + 6724);
  if ( v13 < 2 )
  {
    v8 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226617LL, 1225125LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225126LL;
    goto LABEL_6;
  }
  v14 = (*(_DWORD *)(v5 + 80) & 2) != 0;
  v15 = *(_DWORD *)(v4 + 16);
  v16 = *(_DWORD *)(v4 + 8);
  if ( v15 < 0x1C )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225147LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1225148LL;
    goto LABEL_112;
  }
  v17 = (unsigned int *)*((_QWORD *)a2 + 3);
  if ( *v17 != 32 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225155LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1225156LL;
    goto LABEL_112;
  }
  v18 = v17[6];
  if ( !v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225161LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1225162LL;
    goto LABEL_112;
  }
  if ( (v15 - 28) >> 2 < v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225168LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1225169LL;
    goto LABEL_112;
  }
  if ( !v17[4] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225178LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1225179LL;
    goto LABEL_112;
  }
  v19 = v17[5];
  if ( v19 >= v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225188LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1225189LL;
    goto LABEL_112;
  }
  if ( v18 < v13 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v21 = v17[i + 7];
      if ( v21 == v19 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225207LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1225208LL;
          goto LABEL_112;
        }
        return 3221225485LL;
      }
      if ( v21 >= v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225217LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1225218LL;
          goto LABEL_112;
        }
        return 3221225485LL;
      }
    }
    if ( v16 < 0x10 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1225228LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1225229LL;
        goto LABEL_6;
      }
      return v8;
    }
    if ( (*(_DWORD *)(v35 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v22 = *(_DWORD *)(v12 + 4);
      if ( (v22 & 0x20) != 0 )
      {
        v8 = -1073741431;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1225248LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1225249LL;
          goto LABEL_6;
        }
        return v8;
      }
      if ( (v22 & 0x8000000) != 0 || (v22 & 1) == 0 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1225259LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1225260LL;
          goto LABEL_6;
        }
        return v8;
      }
      if ( (v22 & 0x2000000) != 0 )
      {
        v8 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1225268LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1225269LL;
          goto LABEL_6;
        }
        return v8;
      }
    }
    v23 = v36;
    if ( (*(_DWORD *)(v36 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v8 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1225280LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1225281LL;
        goto LABEL_6;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v36 + 512) )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v24 = v17[6];
        v25 = ((4 * v24 + 15) & 0xFFFFFFF8) + 48;
        v26 = (4 * v24 + 35) & 0xFFFFFFF8;
        v27 = 56;
        if ( v25 > 0x38 )
          v27 = v25;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v27 + v26, 0x6646744Eu);
        v31[1] = PoolWithTag;
        memmove(PoolWithTag, v17, 4LL * v17[6] + 28);
        LOBYTE(v30) = v14;
        v34 = NtfsRepairCopiesInternal(
                a1,
                a2,
                v31[0],
                v23,
                v30,
                PoolWithTag,
                (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                v25);
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( NtfsStatusDebugFlags && v34 )
          NtfsStatusTraceAndDebugInternal(a1, v34, 1225393LL);
        LOBYTE(v29) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v34, v29, (v34 & 0x80000000) == 0);
        if ( NtfsStatusDebugFlags && v34 )
          NtfsStatusTraceAndDebugInternal(0LL, v34, 1225395LL);
        return v34;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x31u,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          v36,
          *(_QWORD *)(v36 + 512));
      }
      v8 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1225299LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1225300LL;
        goto LABEL_6;
      }
    }
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225195LL);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1225196LL;
LABEL_112:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v11);
  }
  return 3221225485LL;
}
