/*
 * XREFs of ??$destroy@UEndpointTypeState@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x1800565D8
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::emplace_back___::_1_::catch$63 @ 0x18005686C (_std--vector_Microsoft--Diagnostics--EndpointTypeState_std--allocator_Microsoft--Diagnostics--En.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::destroy<Microsoft::Diagnostics::EndpointTypeState>(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  std::wstring::_Tidy_deallocate(a2 + 104);
  std::wstring::_Tidy_deallocate(a2 + 56);
  std::wstring::_Tidy_deallocate(a2 + 24);
  v3 = *(std::_Ref_count_base **)(a2 + 16);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
