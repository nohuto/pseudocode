/*
 * XREFs of ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18020D1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18020C934 (--1-$basic_streambuf@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

_QWORD *__fastcall std::basic_streambuf<unsigned short>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
