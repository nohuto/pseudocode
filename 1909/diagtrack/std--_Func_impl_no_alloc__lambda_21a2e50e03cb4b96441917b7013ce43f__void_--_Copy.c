/*
 * XREFs of std::_Func_impl_no_alloc__lambda_21a2e50e03cb4b96441917b7013ce43f__void_::_Copy @ 0x18006E660
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_21a2e50e03cb4b96441917b7013ce43f__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_180293BB0;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 20);
  std::wstring::wstring(a2 + 24);
  return a2;
}
