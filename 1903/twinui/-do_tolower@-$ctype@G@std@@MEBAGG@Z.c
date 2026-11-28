/*
 * XREFs of ?do_tolower@?$ctype@G@std@@MEBAGG@Z @ 0x18021F370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::ctype<unsigned short>::do_tolower(std::ctype<unsigned short> *this, wchar_t _Ch)
{
  return Towlower(_Ch, &this->_Ctype);
}
