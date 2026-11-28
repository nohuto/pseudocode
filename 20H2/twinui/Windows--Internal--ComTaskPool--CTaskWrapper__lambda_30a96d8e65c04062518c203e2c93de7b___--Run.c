/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30a96d8e65c04062518c203e2c93de7b___::Run @ 0x1800C3F90
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8f9f7143d09e24fb3277429b64863f90_::operator() @ 0x1800C3DD4 (_lambda_8f9f7143d09e24fb3277429b64863f90_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30a96d8e65c04062518c203e2c93de7b___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_8f9f7143d09e24fb3277429b64863f90_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
