/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x1800F1924
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::MatchedTrigger_____ptr64_Microsoft::Diagnostics::MatchedTrigger_____ptr64_std::allocator_Microsoft::Diagnostics::MatchedTrigger____::_1_::catch$6 @ 0x1800F2A71 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--MatchedTrigger_____ptr64_Microsof.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(__int64 a1, __int64 a2)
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
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
