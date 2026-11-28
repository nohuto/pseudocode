/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebb1cf9a06f5737e11a14eebecbd6fba___::Run @ 0x1802030E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d9a4bc65c169dd0da593d1058399dd91_::operator() @ 0x180200D64 (_lambda_d9a4bc65c169dd0da593d1058399dd91_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebb1cf9a06f5737e11a14eebecbd6fba___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_d9a4bc65c169dd0da593d1058399dd91_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
