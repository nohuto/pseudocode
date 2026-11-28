/*
 * XREFs of ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1800554F4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EndpointTypeState_____ptr64_Microsoft::Diagnostics::EndpointTypeState_____ptr64_std::allocator_Microsoft::Diagnostics::EndpointTypeState____::_1_::catch$56 @ 0x18005632B (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--EndpointTypeState_____ptr64_Micro.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 104;
    do
    {
      std::wstring::_Tidy_deallocate(v3);
      std::wstring::_Tidy_deallocate(v3 - 48);
      std::wstring::_Tidy_deallocate(v3 - 80);
      v4 = *(std::_Ref_count_base **)(v3 - 88);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 152LL;
      result = v3 - 104;
    }
    while ( v3 - 104 != a2 );
  }
  return result;
}
