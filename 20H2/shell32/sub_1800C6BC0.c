/*
 * XREFs of sub_1800C6BC0 @ 0x1800C6BC0
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_1800C6BC0(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  unsigned int v6; // eax
  unsigned int *v7; // r9

  v6 = 0;
  if ( a4 < 0 )
  {
    if ( a5 )
    {
      v7 = &a5;
      do
      {
        v7 += 2;
        if ( a4 == *v7 )
          break;
        ++v6;
      }
      while ( v6 < a5 );
    }
    if ( v6 == a5 )
      sub_1801E13B8(a1, a2, a3);
  }
  return (unsigned int)a4;
}
