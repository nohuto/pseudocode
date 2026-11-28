/*
 * XREFs of ?_Desired_grow_bucket_count@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEBA_KXZ @ 0x1800E12E0
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x180038E8C (-_Check_size@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800E1258 (-_Check_size@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ceilf_0 @ 0x1802A60E7 (ceilf_0.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Desired_grow_bucket_count(
        __int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rbx
  float v3; // xmm0_4
  float v4; // xmm0_4
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 result; // rax
  __int64 v8; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v1 < 0 )
  {
    v8 = *(_QWORD *)(a1 + 16) & 1LL | (*(_QWORD *)(a1 + 16) >> 1);
    v3 = (float)(int)v8 + (float)(int)v8;
  }
  else
  {
    v3 = (float)(int)v1;
  }
  v4 = ceilf_0(v3 / *(float *)a1);
  v5 = 0LL;
  if ( v4 >= 9.223372e18 )
  {
    v4 = v4 - 9.223372e18;
    if ( v4 < 9.223372e18 )
      v5 = 0x8000000000000000uLL;
  }
  v6 = v5 + (unsigned int)(int)v4;
  result = 8LL;
  if ( v6 > 8 )
    result = v6;
  if ( v2 >= result )
    return v2;
  if ( v2 < 0x200 )
  {
    v2 *= 8LL;
    if ( v2 >= result )
      return v2;
  }
  return result;
}
