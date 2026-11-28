/*
 * XREFs of sub_140033A3C @ 0x140033A3C
 * Callers:
 *     sub_14000DAD4 @ 0x14000DAD4 (sub_14000DAD4.c)
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 *     sub_14007B344 @ 0x14007B344 (sub_14007B344.c)
 * Callees:
 *     sub_14007D668 @ 0x14007D668 (sub_14007D668.c)
 */

unsigned __int64 __fastcall sub_140033A3C(unsigned int a1, char *a2)
{
  unsigned __int64 result; // rax
  char *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8

  result = a1;
  if ( a2 )
  {
    if ( a1 )
    {
      v3 = a2 + 8;
      do
      {
        sub_14007D668(v3, a2);
        v3 = (char *)(v4 + 32);
      }
      while ( v5 != 1 );
    }
    return (unsigned __int64)LocalFree(a2);
  }
  return result;
}
