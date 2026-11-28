/*
 * XREFs of DSA_DeleteAllItems @ 0x180420E90
 * Callers:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18041C3D0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180038EC0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

__int64 __fastcall DSA_DeleteAllItems(_DSA *pdsa)
{
  HANDLE ProcessHeap; // rax
  __int64 result; // rax

  if ( pdsa->aItem )
  {
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapFree(ProcessHeap, pdsa->aItem) < 0 )
      return 0LL;
  }
  pdsa->aItem = 0LL;
  result = 1LL;
  pdsa->cItemAlloc = 0;
  pdsa->cItem = 0;
  return result;
}
