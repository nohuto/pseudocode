/*
 * XREFs of _std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Add_equiv_::_1_::dtor$3 @ 0x18024A6F5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@QEAA@XZ @ 0x180015450 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Add_equiv_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~1u;
    std::pair<std::wstring,unsigned long>::~pair<std::wstring,unsigned long>((void **)(a2 + 152));
  }
}
