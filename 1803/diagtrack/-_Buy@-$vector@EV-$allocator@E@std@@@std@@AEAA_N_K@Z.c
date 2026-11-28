/*
 * XREFs of ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800499D0
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18003C650 (--$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBuffe.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18003CA2C (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ??$_Assign_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1800448C4 (--$_Assign_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBEAEBV?$allocator@E@1@@Z @ 0x18004BBB0 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@_KAEBEAEBV-$allocator@E@1@@Z.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CD050 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1801C6DDC (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

char __fastcall std::vector<unsigned char>::_Buy(_QWORD *a1, unsigned __int64 a2)
{
  char result; // al
  void *v5; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate<std::_Default_allocate_traits<1>>(a2, 1uLL);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = a2 + *a1;
  }
  return result;
}
