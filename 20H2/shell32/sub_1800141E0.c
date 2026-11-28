/*
 * XREFs of sub_1800141E0 @ 0x1800141E0
 * Callers:
 *     sub_1800139C0 @ 0x1800139C0 (sub_1800139C0.c)
 *     sub_180013B10 @ 0x180013B10 (sub_180013B10.c)
 *     sub_180014144 @ 0x180014144 (sub_180014144.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800141E0(unsigned int a1)
{
  int v1; // edx
  unsigned int *i; // rax

  v1 = 0;
  for ( i = (unsigned int *)&unk_180609498; a1 > *i; ++i )
  {
    if ( (unsigned int)++v1 >= 5 )
      return a1;
  }
  return *i;
}
