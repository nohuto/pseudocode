/*
 * XREFs of ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180082F2C
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180082054 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ??0?$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180082D00 (--0-$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180082D2C (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 * Callees:
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x180082FB4 (-_Buy_raw@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 *__fastcall std::vector<bool>::vector<bool>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  size_t v5; // rbx
  __int64 v6; // rdi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 != v4 )
  {
    std::vector<unsigned int>::_Buy_raw(a1, (v4 - *(_QWORD *)a2) >> 2);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    a1[1] = v5 + v6;
  }
  a1[3] = *(_QWORD *)(a2 + 24);
  return a1;
}
