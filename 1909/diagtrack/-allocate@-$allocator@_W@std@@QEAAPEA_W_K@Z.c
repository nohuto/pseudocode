/*
 * XREFs of ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003F584
 * Callers:
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_1dfe18491bcca09701d8ccb01d0b0af4__wchar_t_const___unsigned___int64_ @ 0x1800139D8 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Reallocate_grow_.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_19662282d61fd793232134d409f2e084___ @ 0x180013AD8 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Rea_ea_180013AD8.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::allocator<wchar_t>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // rcx

  v2 = 2 * a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    v2 = -1LL;
  return std::_Allocate<16,std::_Default_allocate_traits,0>(v2);
}
