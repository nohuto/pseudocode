/*
 * XREFs of _ResourceStringAllocCopyExCoAlloc @ 0x180483180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExCoAlloc(void *hHeap, SIZE_T cb, wchar_t **ppsz)
{
  wchar_t *v4; // rcx
  __int64 result; // rax

  v4 = (wchar_t *)CoTaskMemAlloc(cb);
  result = 0LL;
  if ( !v4 )
    return 2147942414LL;
  *ppsz = v4;
  return result;
}
