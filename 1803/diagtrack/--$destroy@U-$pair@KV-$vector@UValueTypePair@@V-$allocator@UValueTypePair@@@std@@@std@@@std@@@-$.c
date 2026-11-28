/*
 * XREFs of ??$destroy@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@1@QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x1801DD548
 * Callers:
 *     _std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::emplace_back_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$148 @ 0x1801DD72D (_std--vector_std--pair_unsigned_long_std--vector_ValueTypePair_std--allocator_ValueTypePair_____.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        __int64 a1,
        _QWORD *a2)
{
  char *v2; // rbx
  char *v4; // rsi

  v2 = (char *)a2[1];
  if ( v2 )
  {
    v4 = (char *)a2[2];
    if ( v2 != v4 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)v2);
        v2 += 40;
      }
      while ( v2 != v4 );
      v2 = (char *)a2[1];
    }
    std::_Deallocate(v2, (a2[3] - (_QWORD)v2) / 40LL, 0x28uLL);
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
  }
}
