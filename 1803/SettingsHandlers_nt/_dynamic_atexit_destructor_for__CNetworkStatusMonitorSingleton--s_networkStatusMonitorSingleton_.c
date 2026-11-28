/*
 * XREFs of _dynamic_atexit_destructor_for__CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton__ @ 0x180087B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 dynamic_atexit_destructor_for__CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton__()
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&qword_18046DDF8);
  return SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::~CSingletonHelper<enum KeyboardSpecificOptionsNotification>((__int64)&CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton);
}
