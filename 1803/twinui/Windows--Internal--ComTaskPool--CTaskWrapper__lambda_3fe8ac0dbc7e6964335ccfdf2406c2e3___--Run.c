/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fe8ac0dbc7e6964335ccfdf2406c2e3___::Run @ 0x180060DC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fd8623078b7ff8cc3a64a74d3d4fabd3_::operator() @ 0x1800604A8 (_lambda_fd8623078b7ff8cc3a64a74d3d4fabd3_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fe8ac0dbc7e6964335ccfdf2406c2e3___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_fd8623078b7ff8cc3a64a74d3d4fabd3_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
