/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Move @ 0x180181DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2 + 1;
  *a2 = off_180265EB0;
  a2[1] = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((__int64)(a2 + 2));
  *((_BYTE *)v2 + 40) = *(_BYTE *)(a1 + 48);
  *((_BYTE *)v2 + 41) = *(_BYTE *)(a1 + 49);
  return a2;
}
