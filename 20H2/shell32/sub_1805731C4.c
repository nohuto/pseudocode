/*
 * XREFs of sub_1805731C4 @ 0x1805731C4
 * Callers:
 *     sub_180572CA0 @ 0x180572CA0 (sub_180572CA0.c)
 *     sub_180573488 @ 0x180573488 (sub_180573488.c)
 * Callees:
 *     sub_180573924 @ 0x180573924 (sub_180573924.c)
 */

unsigned __int64 __fastcall sub_1805731C4(unsigned int a1, char *a2)
{
  unsigned __int64 result; // rax
  char *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8

  result = a1;
  if ( a2 )
  {
    if ( a1 )
    {
      v3 = a2 + 8;
      v4 = (unsigned int)result;
      do
      {
        sub_180573924(v3, a2, v4);
        v3 = (char *)(v5 + 32);
        v4 = v6 - 1;
      }
      while ( v4 );
    }
    return (unsigned __int64)LocalFree(a2);
  }
  return result;
}
