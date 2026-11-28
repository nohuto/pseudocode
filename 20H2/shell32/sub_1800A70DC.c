/*
 * XREFs of sub_1800A70DC @ 0x1800A70DC
 * Callers:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_1800A6DF8 @ 0x1800A6DF8 (sub_1800A6DF8.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1800A70DC(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_180036360();
  return v3;
}
