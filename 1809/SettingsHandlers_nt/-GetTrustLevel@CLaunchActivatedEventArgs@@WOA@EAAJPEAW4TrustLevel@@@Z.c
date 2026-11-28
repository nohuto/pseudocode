/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z @ 0x18008B670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 224),
           a2);
}
