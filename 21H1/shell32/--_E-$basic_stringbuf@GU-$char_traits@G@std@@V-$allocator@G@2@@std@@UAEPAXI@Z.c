/*
 * XREFs of ??_E?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAEPAXI@Z @ 0x6999EBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x6999E876 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 */

_DWORD *__thiscall std::basic_stringbuf<unsigned short>::`vector deleting destructor'(_DWORD *lpMem, char a2)
{
  std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>(lpMem);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
