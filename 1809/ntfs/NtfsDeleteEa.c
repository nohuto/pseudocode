/*
 * XREFs of NtfsDeleteEa @ 0x1C012D638
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1C011D24C (NtfsPurgeKernelEA.c)
 *     NtfsBuildEaList @ 0x1C012D308 (NtfsBuildEaList.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void *__fastcall NtfsDeleteEa(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  char *v5; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned int v9; // ebp
  unsigned int v10; // eax

  v4 = a3;
  v5 = (char *)(a3 + *(_QWORD *)(a2 + 16));
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1682947387_62082439_FeatureDescriptorDetails) )
  {
    v7 = *(unsigned int *)(a2 + 12);
    if ( v4 + 9 > v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918957LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918957LL);
    }
    v8 = *(unsigned int *)v5;
    if ( (_DWORD)v8 )
    {
      if ( (unsigned int)v8 > (int)v7 - (int)v4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918964LL);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918964LL);
      }
      if ( *((unsigned __int16 *)v5 + 3) + (unsigned __int64)(unsigned __int8)v5[5] + 9 > v8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918969LL);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918969LL);
      }
    }
    else if ( v4 + ((*((unsigned __int16 *)v5 + 3) + (unsigned __int8)v5[5] + 12LL) & 0xFFFFFFFFFFFFFFFCuLL) > v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918976LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918976LL);
    }
  }
  if ( v5[4] < 0 )
    --*(_WORD *)(a2 + 4);
  *(_DWORD *)a2 += -5 - *((unsigned __int16 *)v5 + 3) - (unsigned __int8)v5[5];
  v9 = *(_DWORD *)v5;
  if ( !*(_DWORD *)v5 )
    v9 = (*((unsigned __int16 *)v5 + 3) + (unsigned __int8)v5[5] + 12) & 0xFFFFFFFC;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1682947387_62082439_FeatureDescriptorDetails)
    && *(_DWORD *)(a2 + 8) < v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 919002LL);
    NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 919002LL);
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_3900070202_63587300_FeatureDescriptorDetails) )
  {
    v10 = *(_DWORD *)(a2 + 8);
    if ( (unsigned int)v4 > v10 || v9 > v10 - (unsigned int)v4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 919011LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 919011LL);
    }
  }
  *(_DWORD *)(a2 + 8) -= v9;
  memmove(v5, &v5[*(unsigned int *)v5], (unsigned int)(*(_DWORD *)(a2 + 8) - v4));
  return memset((void *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8)), 0, v9);
}
