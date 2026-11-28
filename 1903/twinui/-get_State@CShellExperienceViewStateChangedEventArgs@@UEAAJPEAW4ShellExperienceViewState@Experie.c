/*
 * XREFs of ?get_State@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAW4ShellExperienceViewState@Experience@Shell@Internal@Windows@@@Z @ 0x180090F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_State(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *pSupportedActions)
{
  *pSupportedActions = this->_supportedActions;
  return 0LL;
}
