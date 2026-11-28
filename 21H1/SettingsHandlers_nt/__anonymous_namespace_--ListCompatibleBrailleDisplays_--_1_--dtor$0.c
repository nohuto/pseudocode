/*
 * XREFs of __anonymous_namespace_::ListCompatibleBrailleDisplays_::_1_::dtor$0 @ 0x18023B8BB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@QEAA@XZ @ 0x18002D5DC (--1-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_D.c)
 */

void __fastcall _anonymous_namespace_::ListCompatibleBrailleDisplays_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::~vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>(*(__int64 **)(a2 + 48));
  }
}
