/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@_KV?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@U123@@std@@YAXPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@_KAEAU?$_Wrap_alloc@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803F90F8
 * Callers:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAX_K@Z @ 0x180400ACC (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_def_fill_n<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>,std::_Tgt_state_t<unsigned short const *>::_Grp_t>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 result; // rax

  while ( a2 )
  {
    result = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
    --a2;
    a1 += 2;
  }
  return result;
}
