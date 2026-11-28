/*
 * XREFs of ?get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018EFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        HSTRING__ **phstrActionId)
{
  return WindowsDuplicateString(*(HSTRING *)&this->gap40, phstrActionId);
}
