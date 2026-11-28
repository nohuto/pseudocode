/*
 * XREFs of ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180101DAC
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180100DA4 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801010A0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180101A7C (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180101D58 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800FFF6C (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

const void **__fastcall std::vector<bool>::operator=(const void **a1, const void **a2)
{
  const void *v4; // r14
  char *v5; // rsi
  signed __int64 v6; // rbp

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = (char *)*a1;
    v6 = (_BYTE *)a2[1] - (_BYTE *)*a2;
    if ( v6 >> 2 > (unsigned __int64)(((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2) )
    {
      std::vector<unsigned int>::_Clear_and_reserve_geometric((__int64)a1, v6 >> 2);
      v5 = (char *)*a1;
    }
    memmove_0(v5, v4, v6);
    a1[1] = &v5[v6];
    a1[3] = a2[3];
  }
  return a1;
}
