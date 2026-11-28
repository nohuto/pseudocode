/*
 * XREFs of ?do_narrow@?$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z @ 0x1800CCB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Donarrow@?$ctype@G@std@@IEBADGD@Z @ 0x1800CA6E0 (-_Donarrow@-$ctype@G@std@@IEBADGD@Z.c)
 */

wchar_t *__fastcall std::ctype<unsigned short>::do_narrow(
        __int64 a1,
        wchar_t *a2,
        unsigned __int64 a3,
        char a4,
        char *a5)
{
  __int64 v5; // rbp
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rdi

  v5 = 0LL;
  v7 = a2;
  v8 = (a3 - (unsigned __int64)a2 + 1) >> 1;
  if ( (unsigned __int64)a2 > a3 )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      *a5++ = std::ctype<unsigned short>::_Donarrow(a1, *v7++, a4);
      ++v5;
    }
    while ( v5 != v8 );
  }
  return v7;
}
