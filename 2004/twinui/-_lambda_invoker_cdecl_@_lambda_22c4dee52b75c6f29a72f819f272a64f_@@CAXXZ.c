/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_22c4dee52b75c6f29a72f819f272a64f_@@CAXXZ @ 0x1801130E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void _lambda_22c4dee52b75c6f29a72f819f272a64f_::_lambda_invoker_cdecl_(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
