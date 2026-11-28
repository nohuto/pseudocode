/*
 * XREFs of AlepEdgeIFsFindCacheEntry @ 0x1C0169194
 * Callers:
 *     AleEdgeIFsCacheActionOld @ 0x1C00E4148 (AleEdgeIFsCacheActionOld.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall AlepEdgeIFsFindCacheEntry(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  if ( *a1 == a2 )
    return a1;
  for ( result = (_QWORD *)a1[1]; result; result = (_QWORD *)*result )
  {
    if ( *(result - 1) == a2 )
      return --result;
  }
  return result;
}
