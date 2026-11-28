/*
 * XREFs of ??$?0$0DK@@StringReference@Internal@Windows@@QEAA@AEAY0DK@$$CBG@Z @ 0x1800358CC
 * Callers:
 *     _dynamic_initializer_for__c_XboxGamesBetaAppId__ @ 0x180004190 (_dynamic_initializer_for__c_XboxGamesBetaAppId__.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const unsigned __int16 (*a2)[58])
{
  if ( WindowsCreateStringReference(
         L"Microsoft.XboxAppBeta_8wekyb3d8bbwe!Microsoft.XboxAppBeta",
         0x39u,
         &hstringHeader,
         &qword_180556068) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return &qword_180556068;
}
