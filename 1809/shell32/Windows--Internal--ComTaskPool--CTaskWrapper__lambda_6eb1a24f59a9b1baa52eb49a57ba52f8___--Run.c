/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eb1a24f59a9b1baa52eb49a57ba52f8___::Run @ 0x180200560
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_231672f23c043bec186c17a037d25f4c_::operator() @ 0x1801FE1A0 (_lambda_231672f23c043bec186c17a037d25f4c_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eb1a24f59a9b1baa52eb49a57ba52f8___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_231672f23c043bec186c17a037d25f4c_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
