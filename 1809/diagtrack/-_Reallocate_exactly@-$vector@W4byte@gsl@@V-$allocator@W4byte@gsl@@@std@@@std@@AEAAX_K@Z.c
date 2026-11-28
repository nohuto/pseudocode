/*
 * XREFs of ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180126818
 * Callers:
 *     ?reserve@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x1801268F4 (-reserve@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 *     ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801A5384 (--$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEve.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Reallocate_exactly(__int64 a1, size_t a2)
{
  __int64 v4; // r14
  _QWORD *v5; // rdi

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<enum gsl::byte>::_Change_array(a1, (__int64)v5, v4, a2);
}
