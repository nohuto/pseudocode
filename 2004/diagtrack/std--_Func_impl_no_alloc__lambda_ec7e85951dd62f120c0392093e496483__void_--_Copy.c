/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy @ 0x180210960
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy(__int64 a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+18h]

  v3 = operator new(0x38uLL);
  *v3 = off_1802D45C8;
  v3[1] = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((__int64)(v3 + 2), a1 + 16);
  *((_BYTE *)v3 + 48) = *(_BYTE *)(a1 + 48);
  *((_BYTE *)v3 + 49) = *(_BYTE *)(a1 + 49);
  return v3;
}
