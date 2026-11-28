/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x1800349D0
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800421F8 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
        IImmersiveSessionIdleNotification *punk,
        const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *pfunc)
{
  punk->OnIdleStateFlagsChanged(punk, pfunc->sisFlags);
}
