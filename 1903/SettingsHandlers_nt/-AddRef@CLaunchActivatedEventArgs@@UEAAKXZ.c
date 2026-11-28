/*
 * XREFs of ?AddRef@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x1802244E0
 * Callers:
 *     ?AddRef@CLaunchActivatedEventArgs@@W7EAAKXZ @ 0x1800A4D30 (-AddRef@CLaunchActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WBA@EAAKXZ @ 0x1800A4D40 (-AddRef@CLaunchActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WBI@EAAKXZ @ 0x1800A4D50 (-AddRef@CLaunchActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WCA@EAAKXZ @ 0x1800A4D60 (-AddRef@CLaunchActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WIA@EAAKXZ @ 0x1800A4D70 (-AddRef@CLaunchActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WII@EAAKXZ @ 0x1800A4D80 (-AddRef@CLaunchActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WJA@EAAKXZ @ 0x1800A4D90 (-AddRef@CLaunchActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WMA@EAAKXZ @ 0x1800A4DA0 (-AddRef@CLaunchActivatedEventArgs@@WMA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WNA@EAAKXZ @ 0x1800A4DB0 (-AddRef@CLaunchActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WNI@EAAKXZ @ 0x1800A4DC0 (-AddRef@CLaunchActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WOA@EAAKXZ @ 0x1800A4DD0 (-AddRef@CLaunchActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WOI@EAAKXZ @ 0x1800A4DE0 (-AddRef@CLaunchActivatedEventArgs@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLaunchActivatedEventArgs::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::AddRef(this);
}
