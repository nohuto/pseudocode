/*
 * XREFs of sub_180585EC4 @ 0x180585EC4
 * Callers:
 *     sub_180012F00 @ 0x180012F00 (sub_180012F00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180585EC4(unsigned __int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 *v5; // rdx
  bool v6; // cc
  __int64 v7; // rcx

  result = 0LL;
  v3 = a2 - 1;
  if ( a2 != 1 )
  {
    v4 = *a1;
    do
    {
      v5 = a1 + 3;
      v6 = v4 <= a1[3];
      v7 = result + 1;
      v4 = *v5;
      if ( v6 )
        v7 = result;
      result = v7;
      a1 = v5;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
