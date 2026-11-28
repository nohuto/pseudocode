/*
 * XREFs of ?do_narrow@?$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z @ 0x180255E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Donarrow@?$ctype@G@std@@IEBADGD@Z @ 0x180254CB0 (-_Donarrow@-$ctype@G@std@@IEBADGD@Z.c)
 */

wchar_t *__fastcall std::ctype<unsigned short>::do_narrow(
        std::ctype<unsigned short> *this,
        wchar_t *_First,
        const wchar_t *_Last,
        char _Dflt,
        char *_Dest)
{
  __int64 v5; // rbp
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rdi

  v5 = 0LL;
  v7 = _First;
  v8 = (unsigned __int64)((char *)_Last - (char *)_First + 1) >> 1;
  if ( _First > _Last )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      *_Dest++ = std::ctype<unsigned short>::_Donarrow(this, *v7++, _Dflt);
      ++v5;
    }
    while ( v5 != v8 );
  }
  return v7;
}
