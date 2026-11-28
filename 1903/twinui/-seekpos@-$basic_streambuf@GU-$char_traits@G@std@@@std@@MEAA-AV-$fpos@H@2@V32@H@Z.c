/*
 * XREFs of ?seekpos@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA?AV?$fpos@H@2@V32@H@Z @ 0x1800920B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::fpos<int> *__fastcall std::basic_streambuf<unsigned short>::seekpos(
        std::basic_streambuf<unsigned short> *this,
        std::fpos<int> *result,
        std::fpos<int> *__formal,
        int a4)
{
  result->_Fpos = 0LL;
  result->_Mystate = 0;
  result->_Myoff = std::_BADOFF;
  return result;
}
