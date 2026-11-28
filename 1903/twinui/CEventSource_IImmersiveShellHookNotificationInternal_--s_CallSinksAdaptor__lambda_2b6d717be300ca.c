/*
 * XREFs of CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x1803B1DCC
 * Callers:
 *     ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x1803B2040 (-Unregister@CImmersiveShellHookService@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
        IImmersiveShellHookNotificationInternal *punk,
        const CImmersiveShellHookService::Unregister::__l5::<lambda_2b6d717be300ca913af0614946dcb34b> *pfunc)
{
  unsigned __int64 *ullNewRegisteredMask; // rbx

  ullNewRegisteredMask = pfunc->ullNewRegisteredMask;
  *ullNewRegisteredMask |= punk->NotifyMask(punk);
}
