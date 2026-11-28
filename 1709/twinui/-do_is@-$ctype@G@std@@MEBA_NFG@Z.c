/*
 * XREFs of ?do_is@?$ctype@G@std@@MEBA_NFG@Z @ 0x180255E50
 * Callers:
 *     <none>
 * Callees:
 *     _Getwctype @ 0x1800EFDC0 (_Getwctype.c)
 */

bool __fastcall std::ctype<unsigned short>::do_is(
        std::ctype<unsigned short> *this,
        unsigned __int16 _Maskval,
        wchar_t _Ch)
{
  return ((unsigned __int16)Getwctype(_Ch, &this->_Ctype) & _Maskval) != 0;
}
