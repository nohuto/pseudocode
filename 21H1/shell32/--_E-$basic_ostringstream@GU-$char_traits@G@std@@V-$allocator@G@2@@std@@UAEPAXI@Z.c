/*
 * XREFs of ??_E?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAEPAXI@Z @ 0x6999EB80
 * Callers:
 *     ??_E?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$4PPPPPPPM@A@AEPAXI@Z @ 0x699B25D0 (--_E-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$4PPPPPPPM@A@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXXZ @ 0x6999EB6A (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXXZ.c)
 */

char *__thiscall std::basic_ostringstream<unsigned short>::`vector deleting destructor'(_DWORD *this, char a2)
{
  char *v2; // esi

  v2 = (char *)(this - 20);
  std::basic_ostringstream<unsigned short>::`vbase destructor'(this - 20);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
