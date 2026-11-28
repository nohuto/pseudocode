/*
 * XREFs of Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__ @ 0x180004920
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&stru_1805A8688, (PCWSTR)&word_1804A8493[1], 1u, 0);
  return atexit((void (__cdecl *)())Windows::Internal::Shell::JumpView::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
