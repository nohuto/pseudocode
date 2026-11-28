/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63f0881e7e55361a0638c93d39e3d8ac___::Run @ 0x1800AA310
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6bad81d036d43df4d97114ae1dc3c821_::operator() @ 0x1800A9734 (_lambda_6bad81d036d43df4d97114ae1dc3c821_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63f0881e7e55361a0638c93d39e3d8ac___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_6bad81d036d43df4d97114ae1dc3c821_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
