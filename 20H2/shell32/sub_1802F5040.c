/*
 * XREFs of sub_1802F5040 @ 0x1802F5040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F5040(__int64 a1, _QWORD *a2)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 120);
  if ( v2 )
    return sub_1800D0680(v2, a2);
  *a2 = 0LL;
  return 1LL;
}
