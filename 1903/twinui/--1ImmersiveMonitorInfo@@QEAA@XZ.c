/*
 * XREFs of ??1ImmersiveMonitorInfo@@QEAA@XZ @ 0x1802D7C00
 * Callers:
 *     _CImmersiveMonitorManager::_SetProxyHost_::_1_::dtor$0 @ 0x1800D8E11 (_CImmersiveMonitorManager--_SetProxyHost_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ImmersiveMonitorInfo::~ImmersiveMonitorInfo(ImmersiveMonitorInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spProxyMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMonitor);
}
