/*
 * XREFs of _DelimitedStringFromItems_Details::StringIteratorAdaptor_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature______std::_Mem_fn_wrap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____(__cdecl_CbsLanguageFeature::_)(void)const___ptr64_CbsLanguageFeature_const__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil______::_1_::dtor$0 @ 0x18022A183
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall DelimitedStringFromItems_Details::StringIteratorAdaptor_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature______std::_Mem_fn_wrap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______cdecl_CbsLanguageFeature::___void_const___ptr64_CbsLanguageFeature_const__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(void ***)(a2 + 48));
  }
}
