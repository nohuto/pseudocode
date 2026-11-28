/*
 * XREFs of _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_ @ 0x1802A3F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_()
{
  int fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`KeyboardOcclusionMitigationLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
