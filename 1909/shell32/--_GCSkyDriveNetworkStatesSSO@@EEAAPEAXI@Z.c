/*
 * XREFs of ??_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z @ 0x18004D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA378 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

CSkyDriveNetworkStatesSSO *__fastcall CSkyDriveNetworkStatesSSO::`scalar deleting destructor'(
        CSkyDriveNetworkStatesSSO *this,
        char a2)
{
  bool v2; // zf
  void *v5; // rcx

  v2 = *((_QWORD *)this + 6) == 0LL;
  *(_QWORD *)this = &CSkyDriveNetworkStatesSSO::`vftable'{for `IShellServiceObject'};
  *((_QWORD *)this + 1) = &CSkyDriveNetworkStatesSSO::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler>'};
  *((_QWORD *)this + 3) = &CSkyDriveNetworkStatesSSO::`vftable';
  if ( !v2 )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
    UnregisterPowerSettingNotification(v5);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x48uLL);
  return this;
}
