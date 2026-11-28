/*
 * XREFs of sub_1802F8BC0 @ 0x1802F8BC0
 * Callers:
 *     sub_1802FB268 @ 0x1802FB268 (sub_1802FB268.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F8BC0(__int64 a1, _QWORD *a2)
{
  char *v2; // rcx

  if ( *(_BYTE *)(a1 + 2796) )
    v2 = *(char **)(a1 + 2800);
  else
    v2 = *(char **)(a1 + 48);
  return sub_1800D0680(v2, a2);
}
