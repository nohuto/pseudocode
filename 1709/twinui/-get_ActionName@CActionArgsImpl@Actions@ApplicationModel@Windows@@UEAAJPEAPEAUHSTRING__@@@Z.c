/*
 * XREFs of ?get_ActionName@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180482200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActionName(
        CLaunchActivatedEventArgs *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString(*(HSTRING *)&this->gap10, value);
}
