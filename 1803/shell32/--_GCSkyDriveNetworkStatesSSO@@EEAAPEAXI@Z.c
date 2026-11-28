/*
 * XREFs of ??_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z @ 0x180364B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
    UnregisterPowerSettingNotification(v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
