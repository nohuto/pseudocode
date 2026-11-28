/*
 * XREFs of ?_Destroy@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSignatureRequest@Diagnostics@Microsoft@@0@Z @ 0x1800755FC
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::SignatureRequest_std::allocator_Microsoft::Diagnostics::SignatureRequest___::_Emplace_reallocate_bool_&___ptr64_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&___ptr64_unsigned___int64_&___ptr64__::_1_::catch$69 @ 0x18007187A (_std--vector_Microsoft--Diagnostics--SignatureRequest_std--allocator_Microsoft--Diagnostics--Sig.c)
 *     _std::vector_Microsoft::Diagnostics::SignatureRequest_std::allocator_Microsoft::Diagnostics::SignatureRequest___::_Emplace_reallocate_bool_&___ptr64_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&___ptr64_unsigned___int64_&___ptr64_bool_const_&___ptr64__::_1_::catch$69 @ 0x180071B3F (_std--vector_Microsoft--Diagnostics--SignatureRequest_std--allocator_Microsoft--Dia_ea_180071B3F.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::_Tidy_deallocate(v4 + 8);
      v4 += 56LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
