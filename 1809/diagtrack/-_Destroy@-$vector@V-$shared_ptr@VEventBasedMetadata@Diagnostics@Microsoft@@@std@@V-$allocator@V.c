/*
 * XREFs of ?_Destroy@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18006E718
 * Callers:
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst__const_&___ptr64__::_1_::catch$41 @ 0x1800CA6C1 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--ETWTriggerInst__std--allocator_std--shared_.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::TransitionDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::TransitionDef_const______::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::TransitionDef____::_1_::catch$40 @ 0x1800F83F7 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--TransitionDef_const___std--allocator_std--s.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const______::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_const___&___ptr64__::_1_::catch$34 @ 0x180107EC9 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITriggerDef_const___std--allocator_std--sha.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::GeneralTraceProfileDef_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::GeneralTraceProfileDef_const______::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::GeneralTraceProfileDef____::_1_::catch$47 @ 0x180127034 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--GeneralTraceProfileDef_const___std--allocat.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_____::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::ETWTriggerDef_std::default_delete_Microsoft::Diagnostics::ETWTriggerDef______::_1_::catch$44 @ 0x1801B4F55 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITriggerDef__std--allocator_std--shared_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::_Destroy(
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
      v5 = *(std::_Ref_count_base **)(v4 + 8);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
}
