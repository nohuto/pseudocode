/*
 * XREFs of ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x6999E844
 * Callers:
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXXZ @ 0x6999EB6A (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXXZ.c)
 * Callees:
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x6999E876 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 */

int __thiscall std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(_DWORD *this)
{
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 20) + 4) - 80) = &std::basic_ostringstream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 20) + 4) - 84) = *(_DWORD *)(*(this - 20) + 4) - 80;
  std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>(this - 19);
  return std::basic_ostream<unsigned short>::~basic_ostream<unsigned short,std::char_traits<unsigned short>>(this - 18);
}
