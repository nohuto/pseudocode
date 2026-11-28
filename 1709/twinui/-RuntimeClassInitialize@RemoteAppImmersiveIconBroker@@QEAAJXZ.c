/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ @ 0x1803958CC
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x1803950A0 (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemo.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007495C (SHRegGetUSDWORDW.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RuntimeClassInitialize(RemoteAppImmersiveIconBroker *this)
{
  this->_dwBaseIconBackgroundSize = SHRegGetUSDWORDW(
                                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                                      L"ImmersiveIconBackgroundSize",
                                      0x18u);
  this->_dwBaseIconForegroundSize = SHRegGetUSDWORDW(
                                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                                      L"ImmersiveIconSize",
                                      0x10u);
  return 0LL;
}
