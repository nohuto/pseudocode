/*
 * XREFs of _lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_ @ 0x1400850E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 */

int lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_()
{
  int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = InitOnceBeginInitialize(
             &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
