/*
 * XREFs of ??0?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x1803F9B8C
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x1803F999C (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@PEAUtagRECT@@V?$allocator@UtagRECT@@@2@@std@@YAPEAUtagRECT@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BF2B8 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UtagRECT@@@std@@@std@@.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@IEAA_N_K@Z @ 0x1802D9510 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3.c)
 */

_OWORD **__fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
        _OWORD **a1,
        __int64 a2)
{
  char v4; // al
  _OWORD **result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Buy(
         a1,
         (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4);
  try
  {
    if ( v4 )
      a1[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,tagRECT *,std::allocator<tagRECT>>(
                *(_OWORD **)a2,
                *(_OWORD **)(a2 + 8),
                *a1);
    result = a1;
  }
  catch ( ... )
  {
    std::vector<HWND__ *>::_Tidy((__int64)a1);
    throw;
  }
  return result;
}
