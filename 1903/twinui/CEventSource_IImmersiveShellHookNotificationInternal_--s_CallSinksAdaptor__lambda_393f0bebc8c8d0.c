/*
 * XREFs of CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x180017330
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x180068E60 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
        IImmersiveShellHookNotificationInternal *punk,
        const CImmersiveShellHookService::CallEventSinks::__l5::<lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f> *pfunc)
{
  punk->OnShellHookMessage(punk, pfunc->ullNotifyMask, pfunc->wShellHookMessage, pfunc->lParam);
}
