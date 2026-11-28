/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800AACA4
 * Callers:
 *     _std::_Uninitialized_copy_al_unchecked_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______ptr64_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::HttpConnection______::_1_::catch$3 @ 0x1800CB1B8 (_std--_Uninitialized_copy_al_unchecked_std--shared_ptr_Microsoft--Diagnostics--HttpConnection___.c)
 *     _std::_Uninitialized_move_al_unchecked_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______::_1_::catch$5 @ 0x1800D15D2 (_std--_Uninitialized_move_al_unchecked_std--shared_ptr_Microsoft--Diagnostics--ETWTriggerInst___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(std::_Ref_count_base **)(v3 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
