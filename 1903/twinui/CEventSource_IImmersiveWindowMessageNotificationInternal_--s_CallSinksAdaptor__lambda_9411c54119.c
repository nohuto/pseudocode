/*
 * XREFs of CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x180016F30
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180016E20 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___(
        IImmersiveWindowMessageNotificationInternal *punk,
        const CImmersiveWindowMessageService::CallEventSinks::__l2::<lambda_9411c54119cc55b9774f2ee9d33281b4> *pfunc)
{
  punk->OnMessage(punk, pfunc->msg, pfunc->wParam, pfunc->lParam);
}
