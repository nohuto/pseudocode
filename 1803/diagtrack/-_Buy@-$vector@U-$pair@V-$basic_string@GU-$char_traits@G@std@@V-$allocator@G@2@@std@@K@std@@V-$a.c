/*
 * XREFs of ?_Buy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAA_N_K@Z @ 0x18019D1FC
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1801987DC (--$_Assign_range@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@.c)
 *     ??0?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180199218 (--0-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$allo.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

char __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Buy(_QWORD *a1, unsigned __int64 a2)
{
  char result; // al
  void *v5; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate<std::_Default_allocate_traits<1>>(a2, 0x28uLL);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = *a1 + 40 * a2;
  }
  return result;
}
