/*
 * XREFs of ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x18012384C
 * Callers:
 *     _std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const________::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_______::_1_::catch$3 @ 0x1802A94A2 (_std--vector_std--pair_bool_std--shared_ptr_Microsoft--Diagnostics--ITriggerFilterDef_const_____.c)
 *     _std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst_______::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst______::_1_::catch$5 @ 0x1802AEB9E (_std--vector_std--pair_bool_std--shared_ptr_Microsoft--Diagnostics--ITriggerInst____std--allocat.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  std::_Ref_count_base *v5; // rcx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *(std::_Ref_count_base **)(v4 + 16);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      v4 += 24LL;
    }
    while ( v4 != a3 );
  }
}
