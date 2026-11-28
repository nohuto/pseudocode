/*
 * XREFs of sub_1802EDD40 @ 0x1802EDD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EDD40(__int64 a1, int a2, int *a3)
{
  int v3; // eax

  *a3 = 0;
  if ( a2 == 1 )
  {
    v3 = *a3;
    if ( !*(_QWORD *)(a1 - 8) )
      v3 = 0x20000;
    *a3 = v3;
  }
  return 0LL;
}
