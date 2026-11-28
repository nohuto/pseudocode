/*
 * XREFs of std::_Func_impl_no_alloc__lambda_bf085e118ae6ed36193dc503a8e51d31__void_::_Copy @ 0x180196F50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_bf085e118ae6ed36193dc503a8e51d31__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_1802D1888;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  std::wstring::wstring(a2 + 16, a1 + 16);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 48);
  return a2;
}
