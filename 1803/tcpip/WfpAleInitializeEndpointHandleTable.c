/*
 * XREFs of WfpAleInitializeEndpointHandleTable @ 0x1C012DB5C
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00F2288 (RtlInitializeScalableMrswLock.c)
 *     WfpHashtableCreateEx @ 0x1C014380C (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeEndpointHandleTable()
{
  __int64 v0; // rdi
  ULONG ActiveProcessorCount; // eax
  ULONG v2; // ebp
  unsigned int v3; // r14d
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 i; // r15
  __int64 v7; // rcx
  __int64 v8; // rbx

  v0 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount > 0x40 )
    ActiveProcessorCount = 64;
  _BitScanReverse(&v2, ActiveProcessorCount);
  if ( ((ActiveProcessorCount - 1) & ActiveProcessorCount) != 0 )
    ++v2;
  v3 = 1 << v2;
  v4 = 384LL * (unsigned int)((1 << v2) - 1);
  v5 = WfpPoolAllocNonPaged(v4 + 448, 0x74686541u, &endpointHandleTable);
  if ( !v5 )
  {
    memset(endpointHandleTable, 0, v4 + 448);
    *(_DWORD *)endpointHandleTable = v3;
    if ( !v3 )
      return v5;
    for ( i = 0LL; ; i += 384LL )
    {
      RtlInitializeScalableMrswLock((__int64)endpointHandleTable + 384 * v0 + 64);
      v5 = WfpHashtableCreateEx(v2);
      if ( v5 )
        break;
      v7 = v3 + (unsigned int)v0;
      v0 = (unsigned int)(v0 + 1);
      *(_QWORD *)((char *)endpointHandleTable + i + 424) = v7;
      if ( (unsigned int)v0 >= v3 )
        return v5;
    }
  }
  if ( endpointHandleTable )
  {
    if ( (_DWORD)v0 )
    {
      v8 = 384 * v0;
      do
      {
        v8 -= 384LL;
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384));
        LODWORD(v0) = v0 - 1;
      }
      while ( (_DWORD)v0 );
    }
    WfpPoolFree(&endpointHandleTable);
  }
  WfpReportError(v5, (int)"WfpAleInitializeEndpointHandleTable");
  return v5;
}
