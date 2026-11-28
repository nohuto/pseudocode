/*
 * XREFs of _lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_ @ 0x1802DA2D8
 * Callers:
 *     _CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor$2 @ 0x1802DA7DA (_CImmersiveMonitorNotificationServiceProxy--DisplaySettingsChange_--_1_--dtor$2.c)
 *     _CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor$2 @ 0x1802DA8BB (_CImmersiveMonitorNotificationServiceProxy--MonitorAdded_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)a1);
}
