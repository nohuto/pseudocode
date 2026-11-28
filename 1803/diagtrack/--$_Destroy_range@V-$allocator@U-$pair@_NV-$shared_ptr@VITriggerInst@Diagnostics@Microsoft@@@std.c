/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800F18EC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________::_1_::catch$6 @ 0x1801181FA (_std--_Uninitialized_move_al_unchecked_std--pair_bool_std--shared_ptr_Microsoft--Diagnostics--IT.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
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
      v4 = *(std::_Ref_count_base **)(v3 + 16);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
