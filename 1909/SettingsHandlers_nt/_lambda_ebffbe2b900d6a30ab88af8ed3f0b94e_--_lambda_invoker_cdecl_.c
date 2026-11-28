/*
 * XREFs of _lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_ @ 0x1801B5A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
