/*
 * XREFs of ?get_CanSelectMultiple@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1800B8550
 * Callers:
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FEBE0 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactVideoCallActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FEBF0 (-GetTrustLevel@CContactVideoCallActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FEC00 (-GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJPEAW4TrustLev.c)
 *     ?GetValue@DesktopAppXExecuteCommandBase@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x1800FFA70 (-GetValue@DesktopAppXExecuteCommandBase@@WGA@EAAJPEAW4AHE_TYPE@@@Z.c)
 *     ?GetTrustLevel@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180102600 (-GetTrustLevel@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180103110 (-GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetTrustLevel@CContactMessageActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x180103120 (-GetTrustLevel@CContactMessageActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x180103130 (-GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJ.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180103780 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@App.c)
 *     ?GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180103790 (-GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801037A0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal_ea_1801037A0.c)
 *     ?GetTrustLevel@CPlayToTarget@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x18010BDC0 (-GetTrustLevel@CPlayToTarget@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPlayToTarget@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x18010BDD0 (-GetTrustLevel@CPlayToTarget@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactPostActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18010F040 (-GetTrustLevel@CContactPostActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_CanSelectMultiple(CProximityShareOperation *this, TrustLevel *trustLvl)
{
  *trustLvl = BaseTrust;
  return 0LL;
}
