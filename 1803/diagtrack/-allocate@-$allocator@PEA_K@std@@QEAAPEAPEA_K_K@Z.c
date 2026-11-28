/*
 * XREFs of ?allocate@?$allocator@PEA_K@std@@QEAAPEAPEA_K_K@Z @ 0x180027D28
 * Callers:
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800269D4 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

void *__fastcall std::allocator<unsigned __int64 *>::allocate(__int64 a1, unsigned __int64 a2)
{
  return std::_Allocate<std::_Default_allocate_traits<1>>(a2, 8uLL);
}
