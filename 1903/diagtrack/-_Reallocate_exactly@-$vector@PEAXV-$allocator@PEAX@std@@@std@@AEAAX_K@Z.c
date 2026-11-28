/*
 * XREFs of ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18011C658
 * Callers:
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18011D5DC (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x1800466EC (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 */

__int64 __fastcall std::vector<void *>::_Reallocate_exactly(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v8; // [rsp+20h] [rbp-28h]

  v2 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x60uLL);
  v8 = 0;
  try
  {
    std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Umove_if_noexcept1(
      a1,
      *(const void **)a1,
      *(_QWORD *)(a1 + 8),
      v3,
      v8);
    v4 = v2;
    v5 = (__int64)v3;
    v6 = a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v3, 0x60uLL);
    throw;
  }
  return std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(v6, v5, v4, 12LL);
}
