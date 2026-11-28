/*
 * XREFs of _std::make_unique_Microsoft::Diagnostics::TraceMergeTextClientHandler_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_bool_unsigned_short_const_(&___ptr64)[1]_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_0__::_1_::dtor$1 @ 0x1801416F4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_unique_Microsoft::Diagnostics::TraceMergeTextClientHandler_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64_bool_unsigned_short_const______ptr64__1__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_0__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 72));
  }
}
