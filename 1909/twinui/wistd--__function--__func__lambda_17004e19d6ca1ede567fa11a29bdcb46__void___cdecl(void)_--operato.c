/*
 * XREFs of wistd::__function::__func__lambda_17004e19d6ca1ede567fa11a29bdcb46__void___cdecl(void)_::operator() @ 0x1801F9E10
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___ @ 0x1801F9B74 (CreationThreadDispatcher--RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_17004e19d6ca1ede567fa11a29bdcb46__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  return CreationThreadDispatcher::RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___(*(_QWORD *)(v2 + 176), &v2);
}
