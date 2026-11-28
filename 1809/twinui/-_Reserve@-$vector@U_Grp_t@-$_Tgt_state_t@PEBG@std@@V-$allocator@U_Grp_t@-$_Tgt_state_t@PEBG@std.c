/*
 * XREFs of ?_Reserve@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@IEAAX_K@Z @ 0x1804001F8
 * Callers:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAX_K@Z @ 0x180400ACC (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x18017E814 (-_Reallocate@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@st.c)
 */

void __fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(a1 + 16) - v3) >> 4 < a2 )
  {
    v4 = (v3 - *(_QWORD *)a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - v4 < a2 )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + a2;
    v6 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
    v7 = 0LL;
    if ( 0xFFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    std::vector<std::pair<HWND__ *,HWND__ *>>::_Reallocate((void **)a1, v5);
  }
}
