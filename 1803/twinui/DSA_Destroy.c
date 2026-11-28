/*
 * XREFs of DSA_Destroy @ 0x1803BBD50
 * Callers:
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x180232CDC (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803B74D8 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_Clone @ 0x1803BBBA0 (DSA_Clone.c)
 *     DSA_DestroyCallback @ 0x1803BBDB0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180042CC8 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  BOOL v1; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  v1 = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapFree(ProcessHeap, *((void **)hdsa + 1)) < 0 )
      return 0;
  }
  v5 = GetProcessHeap();
  LOBYTE(v1) = (int)CCv6s_HeapFree(v5, hdsa) >= 0;
  return v1;
}
