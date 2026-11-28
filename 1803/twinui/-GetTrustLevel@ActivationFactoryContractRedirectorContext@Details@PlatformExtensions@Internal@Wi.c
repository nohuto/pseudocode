/*
 * XREFs of ?GetTrustLevel@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAW4TrustLevel@@@Z @ 0x180044340
 * Callers:
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x180068040 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x180068050 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x180068060 (-GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180068070 (-GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetValue@DesktopAppXExecuteCommandBase@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x180068C40 (-GetValue@DesktopAppXExecuteCommandBase@@WGA@EAAJPEAW4AHE_TYPE@@@Z.c)
 *     ?GetTrustLevel@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180069110 (-GetTrustLevel@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18006AE60 (-GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJ.c)
 *     ?GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x18006B1A0 (-GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18006B9C0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@App.c)
 *     ?GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x18006B9D0 (-GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18006B9E0 (-GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4Tru.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18006BFE0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal_ea_18006BFE0.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x180072F90 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal_ea_180072F90.c)
 *     ?GetTrustLevel@CPlayToTarget@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180072FA0 (-GetTrustLevel@CPlayToTarget@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0LL;
}
