/*
 * XREFs of ??0?$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18012F7C4
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18012F9DC (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18013769C (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x18012FA54 (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Bt_state_t<unsigned short const *>::_Bt_state_t<unsigned short const *>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx

  v2 = a1 + 1;
  v3 = a2 + 1;
  *a1 = *a2;
  std::vector<unsigned int>::vector<unsigned int>(a1 + 1, a2 + 1);
  v2[3] = v3[3];
  return a1;
}
