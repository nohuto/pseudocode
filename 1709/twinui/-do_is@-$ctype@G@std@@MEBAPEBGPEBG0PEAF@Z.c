/*
 * XREFs of ?do_is@?$ctype@G@std@@MEBAPEBGPEBG0PEAF@Z @ 0x180255E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall std::ctype<unsigned short>::do_is(
        std::ctype<unsigned short> *this,
        const wchar_t *_First,
        const wchar_t *_Last,
        unsigned __int16 *_Dest)
{
  return Getwctypes(_First, _Last, _Dest, &this->_Ctype);
}
