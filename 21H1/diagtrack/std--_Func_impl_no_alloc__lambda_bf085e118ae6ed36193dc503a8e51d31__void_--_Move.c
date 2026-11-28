/*
 * XREFs of std::_Func_impl_no_alloc__lambda_bf085e118ae6ed36193dc503a8e51d31__void_::_Move @ 0x180197250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_bf085e118ae6ed36193dc503a8e51d31__void_::_Move(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_1802D1888;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 48);
  return a2;
}
