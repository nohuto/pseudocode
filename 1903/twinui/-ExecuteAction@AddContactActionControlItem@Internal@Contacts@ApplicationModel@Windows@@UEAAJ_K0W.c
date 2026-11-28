/*
 * XREFs of ?ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DDC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801DFF24 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::ExecuteAction(
        Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *this,
        unsigned __int64 ullSourceHwnd,
        HWND__ *ullSearchResultsHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource,
        HSTRING__ *hstrSourceAppUserModelId)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughLaunch(
           (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)((char *)this - 40),
           ullSourceHwnd,
           activationSource,
           hstrSourceAppUserModelId,
           ullSearchResultsHwnd);
}
