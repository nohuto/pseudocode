/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a846a2fc3a076ce71758faf43d9c8593___::Run @ 0x180246540
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_18c933b7b6cd6077af57dd2c38dfa284_::operator() @ 0x1802432F4 (_lambda_18c933b7b6cd6077af57dd2c38dfa284_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a846a2fc3a076ce71758faf43d9c8593___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_18c933b7b6cd6077af57dd2c38dfa284_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
