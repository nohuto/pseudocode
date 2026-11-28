/*
 * XREFs of ??0?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x1803F99F0
 * Callers:
 *     ??0?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV?$regex_traits@G@1@PEAV_Root_node@1@HW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x1803F978C (--0-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV-$regex_traits@G@1@PEAV_Root_n.c)
 * Callees:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1803F9A34 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 */

_QWORD *__fastcall std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  _QWORD *result; // rax
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 + 1;
  v5 = v3;
  LOBYTE(v5) = 0;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(v3, a2, &v5);
  a1[5] = 0LL;
  result = a1;
  a1[6] = 0LL;
  a1[7] = 0LL;
  return result;
}
