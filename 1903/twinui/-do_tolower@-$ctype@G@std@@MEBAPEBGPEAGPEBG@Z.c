/*
 * XREFs of ?do_tolower@?$ctype@G@std@@MEBAPEBGPEAGPEBG@Z @ 0x18021F390
 * Callers:
 *     <none>
 * Callees:
 *     _Towlower @ 0x1800AFB94 (_Towlower.c)
 */

wchar_t *__fastcall std::ctype<unsigned short>::do_tolower(
        std::ctype<unsigned short> *this,
        wchar_t *_First,
        const wchar_t *_Last)
{
  __int64 v3; // rsi
  wchar_t *v4; // rbx
  unsigned __int64 v5; // rdi
  _Ctypevec *p_Ctype; // rbp

  v3 = 0LL;
  v4 = _First;
  v5 = (unsigned __int64)((char *)_Last - (char *)_First + 1) >> 1;
  if ( _First > _Last )
    v5 = 0LL;
  if ( v5 )
  {
    p_Ctype = &this->_Ctype;
    do
    {
      *v4 = Towlower(*v4, p_Ctype);
      ++v3;
      ++v4;
    }
    while ( v3 != v5 );
  }
  return v4;
}
