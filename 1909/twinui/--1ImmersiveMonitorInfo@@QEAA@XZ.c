/*
 * XREFs of ??1ImmersiveMonitorInfo@@QEAA@XZ @ 0x1802D6C10
 * Callers:
 *     _CImmersiveMonitorManager::_SetProxyHost_::_1_::dtor$0 @ 0x1800DFD96 (_CImmersiveMonitorManager--_SetProxyHost_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ImmersiveMonitorInfo::~ImmersiveMonitorInfo(ImmersiveMonitorInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
