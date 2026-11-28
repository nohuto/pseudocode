/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_240ad1e55153e620f5995d9e74d73af3___::Run @ 0x180203AC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_265955972eb560fbd5d38d09b1cc61b1_::operator() @ 0x180201280 (_lambda_265955972eb560fbd5d38d09b1cc61b1_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_240ad1e55153e620f5995d9e74d73af3___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = lambda_265955972eb560fbd5d38d09b1cc61b1_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
