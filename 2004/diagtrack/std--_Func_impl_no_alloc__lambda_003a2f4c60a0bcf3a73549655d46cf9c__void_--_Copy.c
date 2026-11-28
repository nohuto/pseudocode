/*
 * XREFs of std::_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_::_Copy @ 0x180190680
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  v3 = a1 + 8;
  *(_QWORD *)a2 = off_1802D2810;
  std::wstring::wstring(a2 + 8, a1 + 8);
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(v3 + 32);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(v3 + 40);
  return a2;
}
