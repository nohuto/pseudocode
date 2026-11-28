/*
 * XREFs of sub_180232F50 @ 0x180232F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180232F50(__int64 a1, BOOL *a2)
{
  BOOL v2; // eax

  v2 = 0;
  if ( *(_BYTE *)(a1 + 58) )
    v2 = *(_QWORD *)(a1 + 48) != 0LL;
  *a2 = v2;
  return 0LL;
}
