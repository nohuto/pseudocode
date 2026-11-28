/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_877f9092c8f810488dbf193b420552e4___::Run @ 0x1800F8700
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_efcc62afdd14e8d8afff43db8028a4d9_::operator() @ 0x1800F7E0C (_lambda_efcc62afdd14e8d8afff43db8028a4d9_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_877f9092c8f810488dbf193b420552e4___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_efcc62afdd14e8d8afff43db8028a4d9_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
