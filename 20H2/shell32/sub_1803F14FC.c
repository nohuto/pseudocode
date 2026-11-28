/*
 * XREFs of sub_1803F14FC @ 0x1803F14FC
 * Callers:
 *     sub_18009445C @ 0x18009445C (sub_18009445C.c)
 * Callees:
 *     sub_1803F1624 @ 0x1803F1624 (sub_1803F1624.c)
 */

char __fastcall sub_1803F14FC(int a1)
{
  char v1; // dl

  v1 = 0;
  if ( !a1 )
    return sub_1803F1624(0LL);
  if ( a1 == 1 )
    return (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8;
  return v1;
}
