/*
 * XREFs of ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x18005C1B4
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUEndpointTypeState@Diagnostics@Microsoft@@XZ @ 0x180056750 (--$emplace_back@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTyp.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Change_array(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v9; // rbp
  std::_Ref_count_base *v10; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        std::wstring::_Tidy_deallocate(v4 + 104);
        std::wstring::_Tidy_deallocate(v4 + 56);
        std::wstring::_Tidy_deallocate(v4 + 24);
        v10 = *(std::_Ref_count_base **)(v4 + 16);
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        v4 += 152LL;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate((char *)v4, (a1[2] - v4) / 152, 0x98uLL);
  }
  *a1 = a2;
  a1[1] = a2 + 152 * a3;
  result = a2 + 152 * a4;
  a1[2] = result;
  return result;
}
