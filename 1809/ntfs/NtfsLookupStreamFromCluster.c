/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C01E1D48
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  ULONG *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  ULONG *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 i; // r15
  ULONG v19; // r12d
  __int64 v20; // rax
  _QWORD *v21; // rdi
  void *v22; // rsi
  void *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned int v26; // edi
  int v28; // [rsp+44h] [rbp-74h]
  __int64 v29; // [rsp+50h] [rbp-68h] BYREF
  __int64 v30; // [rsp+58h] [rbp-60h] BYREF
  __int64 v31[11]; // [rsp+60h] [rbp-58h] BYREF
  char v32; // [rsp+C8h] [rbp+10h]
  __int64 v33; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = 0LL;
  v32 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v34,
                       &v30,
                       (__int64)&v29,
                       (__int64)&v33,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210898LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1210899LL;
LABEL_78:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  if ( v33 && (*(_WORD *)(v33 + 104) & 0x200) != 0 )
  {
    v8 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v8 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210920LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1210921LL;
      goto LABEL_78;
    }
    if ( *(_DWORD *)(v4 + 8) < 0xCu )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210926LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1210927LL;
      goto LABEL_78;
    }
    v9 = (ULONG *)*((_QWORD *)a2 + 3);
    if ( *v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210939LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1210940LL;
      goto LABEL_78;
    }
    v10 = v9[1] - 1;
    if ( (unsigned int)v10 > 0x1FFFFFFB || v8 < 8 * v10 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210957LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1210958LL;
      goto LABEL_78;
    }
    v11 = v34;
    NtfsAcquireSharedVcb(a1, v34, 1);
    v12 = 0;
    v13 = v9[1];
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)&v9[2 * v12 + 2];
        if ( v14 < 0 || v14 >= *(_QWORD *)(v11 + 288) )
          break;
        if ( ++v12 >= v13 )
          goto LABEL_29;
      }
      ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210972LL);
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1210973LL;
      goto LABEL_78;
    }
LABEL_29:
    ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
    memset(v31, 0, 0x20uLL);
    v31[3] = (__int64)v9;
    v31[2] = (__int64)&v31[1];
    v31[1] = (__int64)&v31[1];
    v15 = NtfsIterateMft(a1, v11, (__int64)NtfsLookupLcnWorker, (__int64)v31);
    if ( v15 == -1073741807 )
      v15 = 0;
    v28 = v15;
    if ( v15 >= 0 )
    {
      if ( (__int64 *)v31[1] == &v31[1] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 1211017LL);
        v28 = -1073741809;
        goto LABEL_62;
      }
      memset(v9, 0, *(unsigned int *)(v4 + 8));
      *(_QWORD *)v9 = 16LL;
      v9[2] = 16;
      *((_QWORD *)a2 + 7) = 16LL;
      for ( i = v31[1]; ; i = *(_QWORD *)i )
      {
        if ( (__int64 *)i == &v31[1] )
        {
          if ( v5 )
            *v5 = 0;
          if ( v32 || (v20 = v9[2], (unsigned int)v20 > *(_DWORD *)(v4 + 8)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1211110LL);
            v28 = -2147483643;
            v20 = *(unsigned int *)(v4 + 8);
          }
          *((_QWORD *)a2 + 7) = v20;
          break;
        }
        v19 = (*(unsigned __int16 *)(i + 32) + 39) & 0xFFFFFFF8;
        ++v9[1];
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_3668342075_63043496_FeatureDescriptorDetails) )
        {
          if ( v32 )
            continue;
          if ( RtlULongAdd(v9[2], v19, v9 + 2) )
          {
            LOBYTE(v16) = 1;
            v32 = 1;
          }
        }
        else
        {
          v9[2] += v19;
          LOBYTE(v16) = v32;
        }
        if ( !(_BYTE)v16 && v9[2] <= *(_DWORD *)(v4 + 8) )
        {
          if ( v5 )
            v5 = (ULONG *)((char *)v5 + *v5);
          else
            v5 = (ULONG *)((char *)v9 + *v9);
          *v5 = v19;
          v5[1] = *(_DWORD *)(i + 24);
          *((_QWORD *)v5 + 1) = 0LL;
          *((_QWORD *)v5 + 2) = *(_QWORD *)(i + 16);
          memmove(v5 + 6, *(const void **)(i + 40), *(unsigned __int16 *)(i + 32));
          *((_WORD *)v5 + ((unsigned __int64)*(unsigned __int16 *)(i + 32) >> 1) + 12) = 0;
        }
      }
    }
LABEL_62:
    v21 = (_QWORD *)v31[1];
    if ( (__int64 *)v31[1] != &v31[1] )
    {
      v22 = (void *)v31[1];
      do
      {
        v23 = *(void **)(v31[1] + 40);
        if ( v23 )
          ExFreePoolWithTag(v23, 0);
        v24 = *v21;
        v25 = (_QWORD *)v21[1];
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v25 != v21 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        ExFreePoolWithTag(v22, 0);
        v21 = (_QWORD *)v31[1];
        v22 = (void *)v31[1];
      }
      while ( (__int64 *)v31[1] != &v31[1] );
    }
    if ( NtfsStatusDebugFlags && v28 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v28, 1211142LL);
    v26 = v28;
    LOBYTE(v16) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v28, v16, v28 >= 0);
  }
  else
  {
    v26 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1210908LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1210909LL);
  }
  return v26;
}
