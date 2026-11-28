/*
 * XREFs of normalize @ 0x1801DFDF8
 * Callers:
 *     deflate_common @ 0x1801DE79C (deflate_common.c)
 * Callees:
 *     <none>
 */

void __fastcall normalize(int a1, int *a2, int a3)
{
  __int64 v3; // r9
  int v4; // r8d
  int v5; // eax
  int v6; // r8d

  if ( a3 > 0 )
  {
    v3 = (unsigned int)a3;
    do
    {
      v4 = 0;
      v5 = 0;
      if ( *a2 >= 0 )
        v4 = *a2;
      v6 = v4 - a1;
      if ( v6 >= 0 )
        v5 = v6;
      *a2++ = v5;
      --v3;
    }
    while ( v3 );
  }
}
