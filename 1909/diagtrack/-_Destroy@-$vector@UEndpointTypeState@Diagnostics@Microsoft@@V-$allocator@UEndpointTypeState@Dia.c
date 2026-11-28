/*
 * XREFs of ?_Destroy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0@Z @ 0x180056730
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$28 @ 0x180051290 (_std--vector_Microsoft--Diagnostics--EndpointTypeState_std--allocator_Microsoft--Diagnostics--En.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013CA0 (--1CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  std::_Ref_count_base *v5; // rcx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 152;
    do
    {
      Microsoft::Diagnostics::CustomRequestFieldData::~CustomRequestFieldData(v4);
      std::wstring::_Tidy_deallocate(v4 - 48);
      std::wstring::_Tidy_deallocate(v4 - 96);
      std::wstring::_Tidy_deallocate(v4 - 128);
      v5 = *(std::_Ref_count_base **)(v4 - 136);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      v4 += 184LL;
      result = v4 - 152;
    }
    while ( v4 - 152 != a3 );
  }
  return result;
}
