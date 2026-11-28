/*
 * XREFs of WfpVpnQueueDisconnectWorkItem @ 0x1C013C6CC
 * Callers:
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x1C013BB80 (WfpVpnDisconnectDebounceDpcHandler.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 */

__int64 WfpVpnQueueDisconnectWorkItem()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  _OWORD *v2; // r8
  __int64 v3; // r8
  _OWORD *v5; // [rsp+30h] [rbp+8h] BYREF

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
    *((_DWORD *)v2 + 2) = 2;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v3);
    else
      WfpPoolFree((void **)&v5);
  }
  return v1;
}
