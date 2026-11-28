/*
 * XREFs of ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x18025C614
 * Callers:
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___ @ 0x1802597C0 (std--_Transform_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_std--back_insert_iterator_std--vector.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___ @ 0x180259870 (std--_Transform_CHX_MTF_DS--UDPLexTerm_V600001_____ptr64_____ptr64_std--back_insert_iterator_std.c)
 *     ?GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025ADF0 (-GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEn.c)
 *     ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x18025B100 (-GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18015F390 (-_Reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@.c)
 */

__int64 __fastcall std::vector<CHX_MTF_DS::UDPEntry>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 result; // rax

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 120;
    if ( v4 == a1[2] )
    {
      std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v8 = v6 + 120 * v7;
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
      v4 = a1[1];
    }
    v8 = a2;
  }
  result = CHX_MTF_DS::UDPEntry::UDPEntry(v4, v8);
  a1[1] += 120LL;
  return result;
}
