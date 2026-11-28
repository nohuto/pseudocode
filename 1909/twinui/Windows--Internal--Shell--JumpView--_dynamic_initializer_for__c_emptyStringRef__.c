/*
 * XREFs of Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__ @ 0x180004B00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int Windows::Internal::Shell::JumpView::_dynamic_initializer_for__c_emptyStringRef__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&stru_1805D07B8, &pszDefault, 1u, 0);
  return atexit((void (__cdecl *)())Windows::Internal::Shell::JumpView::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
