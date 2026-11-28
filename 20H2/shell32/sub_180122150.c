/*
 * XREFs of sub_180122150 @ 0x180122150
 * Callers:
 *     sub_180120A58 @ 0x180120A58 (sub_180120A58.c)
 *     sub_180120B04 @ 0x180120B04 (sub_180120B04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180122150(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // rax

  v2 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v3 = 0LL;
  v4 = 0xCBF29CE484222325uLL;
  v5 = 2 * v2;
  if ( v5 )
  {
    do
    {
      v6 = *((unsigned __int8 *)a2 + v3++);
      v4 = 0x100000001B3LL * (v6 ^ v4);
    }
    while ( v3 < v5 );
  }
  return v4;
}
