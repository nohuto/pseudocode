/*
 * XREFs of ??0?$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180101A50
 * Callers:
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180100D64 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801010A0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180101C7C (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Bt_state_t<wchar_t const *>::_Bt_state_t<wchar_t const *>(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  std::vector<bool>::vector<bool>(a1 + 1, a2 + 1);
  return a1;
}
