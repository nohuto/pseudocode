/*
 * XREFs of WfpLookupTriggerTimeEntry @ 0x1C013208C
 * Callers:
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0003AE8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0003BDC (WfpLookupSidTableAndUpdateCount.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerTimeEntry(__int64 *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  __int64 v3; // rcx

  result = (_QWORD *)*a2;
  if ( (_QWORD *)*a2 == a2 )
    return 0LL;
  v3 = *a1;
  while ( result[2] != v3 )
  {
    result = (_QWORD *)*result;
    if ( result == a2 )
      return 0LL;
  }
  return result;
}
