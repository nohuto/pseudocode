/*
 * XREFs of WdiGetScenarioInfo @ 0x1801062D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WdiGetScenarioInfo(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  if ( a2 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  if ( a3 )
    *a3 = 0;
  return 2147943685LL;
}
