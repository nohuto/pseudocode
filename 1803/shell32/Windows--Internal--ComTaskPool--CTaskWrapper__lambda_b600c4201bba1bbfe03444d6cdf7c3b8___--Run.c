/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___::Run @ 0x1800E9120
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5b7554acbc4cac9965acc4b0f52aa171_::operator() @ 0x1800E8F00 (_lambda_5b7554acbc4cac9965acc4b0f52aa171_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = lambda_5b7554acbc4cac9965acc4b0f52aa171_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
