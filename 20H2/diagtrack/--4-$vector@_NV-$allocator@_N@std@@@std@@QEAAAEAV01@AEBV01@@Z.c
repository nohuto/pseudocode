/*
 * XREFs of ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001435C
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180013354 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180013650 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x18001402C (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180014308 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x18001251C (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

__int64 *__fastcall std::vector<bool>::operator=(__int64 *a1, __int64 *a2)
{
  const void *v4; // r14
  void *v5; // rsi
  signed __int64 v6; // rbp

  if ( a1 != a2 )
  {
    v4 = (const void *)*a2;
    v5 = (void *)*a1;
    v6 = a2[1] - *a2;
    if ( v6 >> 2 > (unsigned __int64)((a1[2] - *a1) >> 2) )
    {
      std::vector<unsigned int>::_Clear_and_reserve_geometric(a1, v6 >> 2);
      v5 = (void *)*a1;
    }
    memmove_0(v5, v4, v6);
    a1[1] = (__int64)v5 + v6;
    a1[3] = a2[3];
  }
  return a1;
}
