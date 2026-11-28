/*
 * XREFs of WfpHistogramCreate @ 0x1C01436B0
 * Callers:
 *     InetStartInspectionModule @ 0x1C0119454 (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C011D294 (WfpAddRemovePerProcessorContexts.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

_DWORD *WfpHistogramCreate()
{
  int v0; // esi
  _DWORD *v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v0 = wfpHistogramTicksPerSample;
  v7[0] = 0LL;
  v8 = 0LL;
  if ( WfpPoolAllocNonPaged(0x18uLL, 0x70707746u, &v8) || WfpPoolAllocNonPaged(0x140uLL, 0x70707746u, v7) )
  {
    if ( v8 )
      WfpPoolFree((void **)&v8);
    return 0LL;
  }
  else
  {
    v1 = v8;
    v2 = 5LL;
    v3 = v7[0];
    *v8 = 5;
    v1[1] = 10;
    *((_QWORD *)v1 + 2) = v3;
    v1[2] = v0;
    v4 = 0LL;
    do
    {
      v5 = *((_QWORD *)v1 + 2) + v4 * ((4LL * (unsigned int)v1[1] + 31) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)v5 = 0LL;
      *(_DWORD *)(v5 + 8) = 0;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_DWORD *)(v5 + 12) = 0;
      memset((void *)(v5 + 24), 0, 0x28uLL);
      ++v4;
      --v2;
    }
    while ( v2 );
    return v1;
  }
}
