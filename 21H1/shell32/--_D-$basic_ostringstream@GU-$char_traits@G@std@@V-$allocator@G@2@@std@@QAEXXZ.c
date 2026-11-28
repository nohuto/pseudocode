/*
 * XREFs of ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXXZ @ 0x6999EB6A
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ??_E?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAEPAXI@Z @ 0x6999EB80 (--_E-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x6999E844 (--1-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 */

int __thiscall std::basic_ostringstream<unsigned short>::`vbase destructor'(_DWORD *this)
{
  _DWORD *v1; // esi

  v1 = this + 20;
  std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(this + 20);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
