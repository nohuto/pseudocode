/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Move @ 0x1801883B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Move(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_180290C60;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  std::wstring::wstring(a2 + 16);
  *(_BYTE *)(a2 + 48) = *(_BYTE *)(a1 + 48);
  *(_BYTE *)(a2 + 49) = *(_BYTE *)(a1 + 49);
  return a2;
}
