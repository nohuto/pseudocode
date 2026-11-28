/*
 * XREFs of ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x18005E2E4
 * Callers:
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBW4byte@gsl@@AEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x180059014 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBW4byte@gsl@@AEBV-$allocat.c)
 *     ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x180079F3C (--$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBuffe.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x18009F9BC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801FE1AC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18022FE40 (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTy_ea_18022FE40.c)
 *     ??$_Assign_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@0Uforward_iterator_tag@1@@Z @ 0x180234B98 (--$_Assign_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1802412EC (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

char __fastcall std::vector<unsigned char>::_Buy(_QWORD *a1, size_t a2)
{
  char result; // al
  _QWORD *v5; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(a2);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = a2 + *a1;
  }
  return result;
}
