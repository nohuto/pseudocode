/*
 * XREFs of ?do_widen@?$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z @ 0x1800AB090
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dowiden@?$ctype@G@std@@IEBAGD@Z @ 0x1800A8784 (-_Dowiden@-$ctype@G@std@@IEBAGD@Z.c)
 */

char *__fastcall std::ctype<unsigned short>::do_widen(__int64 a1, char *a2, unsigned __int64 a3, _WORD *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rbp
  char *v7; // rbx
  __int16 v9; // ax

  v4 = 0LL;
  v5 = a3 - (_QWORD)a2;
  v7 = a2;
  if ( (unsigned __int64)a2 > a3 )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v9 = std::ctype<unsigned short>::_Dowiden(a1, *v7++);
      *a4 = v9;
      ++v4;
      ++a4;
    }
    while ( v4 != v5 );
  }
  return v7;
}
