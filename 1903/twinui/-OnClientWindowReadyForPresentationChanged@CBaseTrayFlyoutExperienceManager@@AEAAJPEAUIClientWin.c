/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180221B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseTrayFlyoutExperienceManager::OnClientWindowReadyForPresentationChanged(
        CBaseTrayFlyoutExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *__formal,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  return SingleViewLightDismissHelper::UpdateLightDismiss(
           &this->_lightDismissHelper,
           this->_flyoutDismissFlags,
           this->_viewExperience._viewWrapper.ptr_);
}
