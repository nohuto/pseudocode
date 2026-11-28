/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f07d1bf709dcacf93529e0698a9ce410___::Run @ 0x18011FD50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x18011F544 (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f07d1bf709dcacf93529e0698a9ce410___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_f07d1bf709dcacf93529e0698a9ce410_::operator()(a1 + 16);
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
