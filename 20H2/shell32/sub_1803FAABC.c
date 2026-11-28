/*
 * XREFs of sub_1803FAABC @ 0x1803FAABC
 * Callers:
 *     sub_1803FA980 @ 0x1803FA980 (sub_1803FA980.c)
 * Callees:
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

char __fastcall sub_1803FAABC(void **a1)
{
  __int64 v2; // rcx
  char *v3; // rsi
  char i; // di
  char v5; // bp
  unsigned __int64 v6; // rsi

  sub_1800BBEB0(a1);
  v3 = *(char **)(v2 + 8);
  for ( i = 0; v3; --v3 )
  {
    if ( !wcschr(Str, *((_WORD *)*a1 + (_QWORD)v3 - 1)) )
      break;
  }
  if ( v3 == a1[1] )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    *((_WORD *)*a1 + (_QWORD)v3) = 0;
    a1[1] = v3;
  }
  sub_1800BBEB0(a1);
  v6 = 0LL;
  if ( a1[1] )
  {
    do
    {
      if ( !wcschr(Str, *((_WORD *)*a1 + v6)) )
        break;
      ++v6;
    }
    while ( v6 < (unsigned __int64)a1[1] );
    if ( v6 )
    {
      memmove(*a1, (char *)*a1 + 2 * v6, 2 * (__int64)((__int64)a1[1] - v6) + 2);
      a1[1] = (char *)a1[1] - v6;
      return 1;
    }
  }
  if ( v5 )
    return 1;
  return i;
}
