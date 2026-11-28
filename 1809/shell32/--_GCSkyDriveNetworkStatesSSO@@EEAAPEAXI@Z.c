/*
 * XREFs of ??_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z @ 0x1800CB9E0
 * Callers:
 *     ??_ECSkyDriveNetworkStatesSSO@@GBI@EAAPEAXI@Z @ 0x18012B740 (--_ECSkyDriveNetworkStatesSSO@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CImpWorkerWndProc@@MEAA@XZ @ 0x18011EB80 (--1CImpWorkerWndProc@@MEAA@XZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

CSkyDriveNetworkStatesSSO *__fastcall CSkyDriveNetworkStatesSSO::`scalar deleting destructor'(
        CSkyDriveNetworkStatesSSO *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v4; // zf
  char v5; // si
  void *v7; // rcx

  v4 = *((_QWORD *)this + 9) == 0LL;
  *(_QWORD *)this = &CSkyDriveNetworkStatesSSO::`vftable'{for `IShellServiceObject'};
  v5 = a2;
  *((_QWORD *)this + 1) = &CSkyDriveNetworkStatesSSO::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler>'};
  *((_QWORD *)this + 3) = &CSkyDriveNetworkStatesSSO::`vftable';
  if ( !v4 )
    MicrosoftTelemetryAssertTriggeredNoArgs(this, a2, a3, a4);
  v7 = (void *)*((_QWORD *)this + 11);
  if ( v7 )
    UnregisterPowerSettingNotification(v7);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 8);
  CImpWorkerWndProc::~CImpWorkerWndProc((CSkyDriveNetworkStatesSSO *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
  if ( (v5 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
