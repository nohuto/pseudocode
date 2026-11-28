/*
 * XREFs of ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18005104C
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x1800510C0 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013CA0 (--1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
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
    v3 = a1 + 152;
    do
    {
      Microsoft::Diagnostics::CustomRequestFieldData::~CustomRequestFieldData(v3);
      std::wstring::_Tidy_deallocate(v3 - 48);
      std::wstring::_Tidy_deallocate(v3 - 96);
      std::wstring::_Tidy_deallocate(v3 - 128);
      v4 = *(std::_Ref_count_base **)(v3 - 136);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 184LL;
      result = v3 - 152;
    }
    while ( v3 - 152 != a2 );
  }
  return result;
}
