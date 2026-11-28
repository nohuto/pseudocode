/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_883d1f59d129c612ad9ca61eb9221645_@@CAXXZ @ 0x18009DA00
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x180005E10 (InitOnceBeginInitialize.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

void _lambda_883d1f59d129c612ad9ca61eb9221645_::_lambda_invoker_cdecl_(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(
         &`tip::details::TestInProductionTelemetry::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
