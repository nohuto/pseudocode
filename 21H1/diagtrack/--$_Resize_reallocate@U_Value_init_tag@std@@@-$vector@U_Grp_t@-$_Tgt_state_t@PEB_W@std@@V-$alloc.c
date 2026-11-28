/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18008167C
 * Callers:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAAX_K@Z @ 0x180081D64 (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Ufill@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@2@PEAU342@_KU_Value_init_tag@2@@Z @ 0x18008176C (-_Ufill@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std.c)
 *     ?_Calculate_growth@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x1800817AC (-_Calculate_growth@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gs.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  size_t v6; // rcx
  unsigned __int64 v7; // r9
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *result; // rax
  unsigned __int64 v11; // [rsp+50h] [rbp+18h]

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v4 = (__int64)(a1[1] - *a1) >> 4;
  v11 = std::vector<gsl::span<enum gsl::byte const,-1>>::_Calculate_growth(a1, a2);
  v5 = 2 * v11;
  v6 = 16 * v11;
  if ( v11 > v7 )
    v6 = -1LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Ufill(
    v9,
    &v8[2 * v4],
    a2 - v4);
  memmove_0(v8, (const void *)*a1, a1[1] - *a1);
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v8;
  a1[1] = &v8[2 * a2];
  result = &v8[v5];
  a1[2] = &v8[v5];
  return result;
}
