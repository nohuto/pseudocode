/*
 * XREFs of std::_Func_impl_no_alloc__lambda_26ab73baa376dd54ac98a4c94be4b7f3__void_::_Copy @ 0x18009C470
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_26ab73baa376dd54ac98a4c94be4b7f3__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rbx

  v2 = a2 + 1;
  v4 = a1 + 8;
  *a2 = off_180264F28;
  std::wstring::wstring((__int64)(a2 + 1));
  *((_DWORD *)v2 + 8) = *(_DWORD *)(v4 + 32);
  v2[5] = *(_QWORD *)(v4 + 40);
  return a2;
}
