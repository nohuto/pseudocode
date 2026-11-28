/*
 * XREFs of sub_1803BC34C @ 0x1803BC34C
 * Callers:
 *     sub_1803BDDF8 @ 0x1803BDDF8 (sub_1803BDDF8.c)
 *     sub_1803BF398 @ 0x1803BF398 (sub_1803BF398.c)
 * Callees:
 *     sub_1803BDD48 @ 0x1803BDD48 (sub_1803BDD48.c)
 */

__int64 __fastcall sub_1803BC34C(int a1, int a2)
{
  int v2; // eax
  unsigned int v3; // edx
  unsigned int v4; // r8d

  if ( a1 == a2 )
    return 1;
  v2 = ((__int64 (*)(void))sub_1803BDD48)();
  v4 = 0;
  if ( v2 )
  {
    if ( (unsigned int)sub_1803BDD48(v3) )
      return 1;
  }
  return v4;
}
