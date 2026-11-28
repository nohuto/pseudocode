/*
 * XREFs of ??$_Destroy_range1@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@0@0AEAV?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1801DD3F0
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________::_1_::catch$42 @ 0x1801DD524 (_std--_Uninitialized_move_al_unchecked_std--pair_unsigned_long_std--vector_ValueTypePair_std--al.c)
 *     ??_EToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DDB60 (--_EToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@AEAAXQEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@_K1@Z @ 0x1801E1ADC (-_Change_array@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::_Destroy_range1<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rdi
  char *v5; // rbp
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 8;
    do
    {
      v4 = *(char **)v3;
      if ( *(_QWORD *)v3 )
      {
        v5 = *(char **)(v3 + 8);
        if ( v4 != v5 )
        {
          do
          {
            std::wstring::_Tidy_deallocate((__int64)v4);
            v4 += 40;
          }
          while ( v4 != v5 );
          v4 = *(char **)v3;
        }
        std::_Deallocate(v4, (*(_QWORD *)(v3 + 16) - (_QWORD)v4) / 40LL, 0x28uLL);
        *(_QWORD *)v3 = 0LL;
        *(_QWORD *)(v3 + 8) = 0LL;
        *(_QWORD *)(v3 + 16) = 0LL;
      }
      v3 += 32LL;
      result = v3 - 8;
    }
    while ( v3 - 8 != a2 );
  }
  return result;
}
