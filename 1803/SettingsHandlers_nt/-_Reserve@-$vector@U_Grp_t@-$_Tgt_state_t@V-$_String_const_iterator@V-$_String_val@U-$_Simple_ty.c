/*
 * XREFs of ?_Reserve@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@IEAAX_K@Z @ 0x180168428
 * Callers:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAX_K@Z @ 0x1801696CC (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_type.c)
 *     ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x18016978C (-resize@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C6EE8 (-_Reallocate@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UP.c)
 */

unsigned __int64 __fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Reserve(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx

  v3 = a1[1];
  result = (a1[2] - v3) >> 4;
  if ( result < a2 )
  {
    v5 = (v3 - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - v5 < a2 )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + a2;
    v7 = (__int64)(a1[2] - *a1) >> 4;
    v8 = 0LL;
    if ( 0xFFFFFFFFFFFFFFFLL - (v7 >> 1) >= v7 )
      v8 = v7 + (v7 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate(a1, v6);
  }
  return result;
}
