/*
 * XREFs of ?get_ActionName@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActionName(
        CDeviceActivatedEventArgs *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString(*(HSTRING *)&this->gap10, value);
}
