/*
 * XREFs of Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__ @ 0x180004DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&stru_180599CD8, &pszDefault, 1u, 0);
  return atexit((void (__cdecl *)())Windows::Internal::UI::StartScreen::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
