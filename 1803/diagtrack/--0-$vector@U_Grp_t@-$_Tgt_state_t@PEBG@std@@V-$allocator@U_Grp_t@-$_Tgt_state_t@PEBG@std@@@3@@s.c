/*
 * XREFs of ??0?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x18012FAF8
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18012F9DC (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAA_N_K@Z @ 0x180135ABC (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3.c)
 */

__int64 __fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
        __int64 a1,
        __int64 a2)
{
  char *v4; // rdi
  size_t v5; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Buy(
                          a1,
                          (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4) )
  {
    try
    {
      v4 = *(char **)a1;
      v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
      memmove(*(void **)a1, *(const void **)a2, v5);
      *(_QWORD *)(a1 + 8) = &v4[v5];
    }
    catch ( ... )
    {
      std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(a1);
      throw;
    }
  }
  return a1;
}
