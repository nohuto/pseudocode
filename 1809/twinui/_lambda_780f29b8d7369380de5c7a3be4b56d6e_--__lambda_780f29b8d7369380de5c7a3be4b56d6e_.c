/*
 * XREFs of _lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_ @ 0x1802BC5E8
 * Callers:
 *     _CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor$2 @ 0x1802BCAEA (_CImmersiveMonitorNotificationServiceProxy--DisplaySettingsChange_--_1_--dtor$2.c)
 *     _CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor$2 @ 0x1802BCBCB (_CImmersiveMonitorNotificationServiceProxy--MonitorAdded_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1);
}
