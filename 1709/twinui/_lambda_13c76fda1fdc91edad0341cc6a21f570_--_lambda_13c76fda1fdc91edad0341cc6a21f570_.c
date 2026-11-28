/*
 * XREFs of _lambda_13c76fda1fdc91edad0341cc6a21f570_::_lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18002815C
 * Callers:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180024354 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 */

void __fastcall lambda_13c76fda1fdc91edad0341cc6a21f570_::_lambda_13c76fda1fdc91edad0341cc6a21f570_(
        const CSmuggledObject<IDelayedAppActivation> *<spDelayedActivation>,
        const CMarshaledInterface *<spMarshaledSplashScreen>,
        const CSmuggledObject<IImmersiveMonitor> *<spSmuggledMonitor>,
        const CMarshaledInterface *a4)
{
  CMarshaledInterface::CMarshaledInterface(&<spDelayedActivation>->_marshal, <spMarshaledSplashScreen>);
  <spDelayedActivation>->_wpObject = (IDelayedAppActivation *)<spMarshaledSplashScreen>[1]._spMarshal.ptr_;
  CMarshaledInterface::CMarshaledInterface(&<spDelayedActivation>[1]._marshal, &<spSmuggledMonitor>->_marshal);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&<spDelayedActivation>[1]._wpObject, a4);
  <spDelayedActivation>[2]._marshal = a4[1];
}
