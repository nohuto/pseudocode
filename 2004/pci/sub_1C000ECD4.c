/*
 * XREFs of sub_1C000ECD4 @ 0x1C000ECD4
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 *     sub_1C000B440 @ 0x1C000B440 (sub_1C000B440.c)
 *     sub_1C000B750 @ 0x1C000B750 (sub_1C000B750.c)
 *     sub_1C001A58C @ 0x1C001A58C (sub_1C001A58C.c)
 *     sub_1C001A6A8 @ 0x1C001A6A8 (sub_1C001A6A8.c)
 *     sub_1C001B578 @ 0x1C001B578 (sub_1C001B578.c)
 *     sub_1C0026BC8 @ 0x1C0026BC8 (sub_1C0026BC8.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1C000ECD4(int a1)
{
  int v1; // edx
  _DWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C00342C0; *result != a1; result += 6 )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return result;
}
