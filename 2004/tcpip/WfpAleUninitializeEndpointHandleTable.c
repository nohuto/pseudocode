/*
 * XREFs of WfpAleUninitializeEndpointHandleTable @ 0x1C01356C0
 * Callers:
 *     WfpAleInitialize @ 0x1C012E354 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012E608 (WfpAleUninitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpHashtableDestroy @ 0x1C014C174 (WfpHashtableDestroy.c)
 */

unsigned __int64 WfpAleUninitializeEndpointHandleTable()
{
  char *v0; // rdx
  unsigned int v1; // ebx
  unsigned __int64 result; // rax

  v0 = (char *)endpointHandleTable;
  v1 = 0;
  if ( endpointHandleTable )
  {
    if ( *(_DWORD *)endpointHandleTable )
    {
      do
      {
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v0[384 * v1 + 384]);
        v0 = (char *)endpointHandleTable;
        ++v1;
      }
      while ( v1 < *(_DWORD *)endpointHandleTable );
    }
    return WfpPoolFree(&endpointHandleTable);
  }
  return result;
}
