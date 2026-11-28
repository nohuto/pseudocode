/*
 * XREFs of ??_E?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180216C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180216404 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

std::basic_stringbuf<unsigned short> *__fastcall std::basic_stringbuf<unsigned short>::`vector deleting destructor'(
        std::basic_stringbuf<unsigned short> *this,
        char a2)
{
  std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
