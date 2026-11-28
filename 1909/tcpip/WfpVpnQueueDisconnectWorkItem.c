/*
 * XREFs of WfpVpnQueueDisconnectWorkItem @ 0x1C01693C8
 * Callers:
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x1C0168880 (WfpVpnDisconnectDebounceDpcHandler.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 */

__int64 WfpVpnQueueDisconnectWorkItem()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  _QWORD *v2; // r8
  __int64 v3; // r8
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v0 = WfpPoolAllocNonPaged(0x10uLL, 0x6E707641u, &v5);
  v1 = v0;
  if ( v0 )
  {
    WfpReportError(v0, (int)"WfpVpnQueueDisconnectWorkItem");
  }
  else
  {
    v2 = v5;
    *v5 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 2) = 2;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v3);
    else
      WfpPoolFree((void **)&v5);
  }
  return v1;
}
