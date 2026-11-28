/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_065aacee309d5eb33db81f973205c24c___::Run @ 0x1800E90E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6818a3153419127f529b1ec4653b9135_::operator() @ 0x1800E8FF4 (_lambda_6818a3153419127f529b1ec4653b9135_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_065aacee309d5eb33db81f973205c24c___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_6818a3153419127f529b1ec4653b9135_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
