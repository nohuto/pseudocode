/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180140830
 * Callers:
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@W7EAAKXZ @ 0x1800C9E00 (-AddRef@CFileSavePickerActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800C9E10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_1800C9E10.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x1800C9E20 (-AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x1800C9E30 (-AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x1800C9E40 (-AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ.c)
 *     ?AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x1800C9E50 (-AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800D4480 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_1800D4480.c)
 *     ?AddRef@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x1800D4490 (-AddRef@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerActivatedEventArgs@@WIA@EAAKXZ @ 0x1800D44A0 (-AddRef@CFileOpenPickerActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ @ 0x1800D44B0 (-AddRef@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerActivatedEventArgs@@WJA@EAAKXZ @ 0x1800D44C0 (-AddRef@CFileOpenPickerActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x1800D44D0 (-AddRef@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerActivatedEventArgs@@WKA@EAAKXZ @ 0x1800D44E0 (-AddRef@CFileOpenPickerActivatedEventArgs@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::AddRef(
        CFileSavePickerActivatedEventArgs *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
