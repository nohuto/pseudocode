/*
 * XREFs of _std::_Regex_traits_unsigned_short_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$0 @ 0x1803F956D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180128DF4 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall std::_Regex_traits_unsigned_short_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>(*(void ***)(a2 + 88));
  }
}
