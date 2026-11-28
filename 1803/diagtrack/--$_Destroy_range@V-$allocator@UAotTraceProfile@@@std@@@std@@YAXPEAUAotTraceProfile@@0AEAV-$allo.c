/*
 * XREFs of ??$_Destroy_range@V?$allocator@UAotTraceProfile@@@std@@@std@@YAXPEAUAotTraceProfile@@0AEAV?$allocator@UAotTraceProfile@@@0@@Z @ 0x1800DEA38
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std::allocator_AotTraceProfile____::_1_::catch$7 @ 0x18010ED31 (_std--_Uninitialized_move_al_unchecked_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std--.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<AotTraceProfile>>(__int64 a1, __int64 a2)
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
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
}
