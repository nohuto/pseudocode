/*
 * XREFs of ?_Destroy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0@Z @ 0x18004C74C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$43 @ 0x180046F95 (_std--vector_Microsoft--Diagnostics--EndpointTypeState_std--allocator_Microsoft--Diagnostics--En.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  std::_Ref_count_base *v5; // rcx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 104;
    do
    {
      std::wstring::_Tidy_deallocate(v4);
      std::wstring::_Tidy_deallocate(v4 - 48);
      std::wstring::_Tidy_deallocate(v4 - 80);
      v5 = *(std::_Ref_count_base **)(v4 - 88);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      v4 += 152LL;
      result = v4 - 104;
    }
    while ( v4 - 104 != a3 );
  }
  return result;
}
