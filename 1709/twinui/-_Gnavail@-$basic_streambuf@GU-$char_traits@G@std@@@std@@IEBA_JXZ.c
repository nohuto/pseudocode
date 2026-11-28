/*
 * XREFs of ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x180255554
 * Callers:
 *     ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x1802575A0 (-xsgetn@-$basic_streambuf@GU-$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::_Gnavail(std::basic_streambuf<unsigned short> *this)
{
  int v1; // edx

  v1 = 0;
  if ( *this->_IGnext )
    return *this->_IGcount;
  return v1;
}
