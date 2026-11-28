/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a4d5a35b25d46f7844f0591779bed44___::Run @ 0x1802004E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e2ceeb196211f5d89b29cefbf0c2e88c_::operator() @ 0x1801FE390 (_lambda_e2ceeb196211f5d89b29cefbf0c2e88c_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a4d5a35b25d46f7844f0591779bed44___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_e2ceeb196211f5d89b29cefbf0c2e88c_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
