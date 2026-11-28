/*
 * XREFs of std::_Func_impl_no_alloc__lambda_65319ecdb9071d986adaf18adf17004e__void_::_Copy @ 0x18000F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_65319ecdb9071d986adaf18adf17004e__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rdi

  *a2 = off_1801F8650;
  v3 = a1 + 8;
  v4 = a2 + 1;
  std::wstring::wstring((__int64)(a2 + 1), a1 + 8);
  *((_DWORD *)v4 + 8) = *(_DWORD *)(v3 + 32);
  v4[5] = *(_QWORD *)(v3 + 40);
  return a2;
}
