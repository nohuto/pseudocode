/*
 * XREFs of ?do_toupper@?$ctype@G@std@@MEBAGG@Z @ 0x18021F400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::ctype<unsigned short>::do_toupper(std::ctype<unsigned short> *this, wchar_t _Ch)
{
  return Towupper(_Ch, &this->_Ctype);
}
