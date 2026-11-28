/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Move @ 0x180137B60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rbx

  *a2 = off_1801F8C88;
  v4 = a2 + 1;
  a2[1] = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((__int64)(a2 + 2), a1 + 16);
  *((_BYTE *)v4 + 40) = *(_BYTE *)(a1 + 48);
  *((_BYTE *)v4 + 41) = *(_BYTE *)(a1 + 49);
  return a2;
}
