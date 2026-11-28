/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f6b31b8b3efd4e3c42ee3af15b5805fb__void_::_Copy @ 0x1801F47F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_f6b31b8b3efd4e3c42ee3af15b5805fb__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_1802D2C30;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  std::wstring::wstring(a2 + 24, a1 + 24);
  return a2;
}
