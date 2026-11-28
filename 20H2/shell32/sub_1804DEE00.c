/*
 * XREFs of sub_1804DEE00 @ 0x1804DEE00
 * Callers:
 *     sub_1804DA930 @ 0x1804DA930 (sub_1804DA930.c)
 *     sub_1804DCCEC @ 0x1804DCCEC (sub_1804DCCEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DEE00(__int64 a1)
{
  int **v1; // rcx
  int v2; // eax
  unsigned int v3; // edx
  int *v4; // rcx

  v1 = *(int ***)(a1 + 16);
  v2 = 0;
  v3 = 1;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
      v2 = *v4;
    return (unsigned int)(v2 + 1);
  }
  return v3;
}
