/*
 * XREFs of sub_1802CB710 @ 0x1802CB710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 sub_1802CB710()
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread(sub_1802CBCF0, 0LL, 8u, 0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)sub_180036360();
  return v1;
}
