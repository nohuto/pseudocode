/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x180008F34
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800421F8 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
        IImmersiveSessionIdleNotification *punk,
        const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *pfunc)
{
  punk->OnIdleStateChanged(punk, pfunc->__this->_fIdle);
}
