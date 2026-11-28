/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64527e4bc0624b831370f16e12e88ed7___::Run @ 0x180200520
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_72e3db49b367abbc8e2cb2c5f90b1839_::operator() @ 0x1801FE294 (_lambda_72e3db49b367abbc8e2cb2c5f90b1839_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64527e4bc0624b831370f16e12e88ed7___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = lambda_72e3db49b367abbc8e2cb2c5f90b1839_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
