/*
 * XREFs of ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x180152290
 * Callers:
 *     ??$_Assign_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x18012D460 (--$_Assign_range@PEAI@-$vector@IV-$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z.c)
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x18012FA54 (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBV?$allocator@K@1@@Z @ 0x180151C5C (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBV-$allocator@K@1@@Z.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x1801BC854 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

char __fastcall std::vector<unsigned long>::_Buy(_QWORD *a1, unsigned __int64 a2)
{
  char result; // al
  void *v5; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate<std::_Default_allocate_traits<1>>(a2, 4uLL);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = *a1 + 4 * a2;
  }
  return result;
}
