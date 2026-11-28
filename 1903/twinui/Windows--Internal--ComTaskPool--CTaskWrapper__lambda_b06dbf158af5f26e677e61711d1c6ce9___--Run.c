/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b06dbf158af5f26e677e61711d1c6ce9___::Run @ 0x1800BCCC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e77219a25825d3c6d97b5682e32fc7a5_::operator() @ 0x1800BC558 (_lambda_e77219a25825d3c6d97b5682e32fc7a5_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b06dbf158af5f26e677e61711d1c6ce9___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_e77219a25825d3c6d97b5682e32fc7a5_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
