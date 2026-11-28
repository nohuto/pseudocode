/*
 * XREFs of ?get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18004AB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId(
        CLaunchActivatedEventArgs *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString((HSTRING)this->marshaller_.ptr_, value);
}
