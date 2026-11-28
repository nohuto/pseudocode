/*
 * XREFs of ??0?$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x18017CBA8
 * Callers:
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x18017CE04 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180187F00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x18017CE58 (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Bt_state_t<wchar_t const *>::_Bt_state_t<wchar_t const *>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2 + 1;
  *a1 = *a2;
  std::vector<unsigned int>::vector<unsigned int>(a1 + 1, a2 + 1);
  a1[4] = v2[3];
  return a1;
}
