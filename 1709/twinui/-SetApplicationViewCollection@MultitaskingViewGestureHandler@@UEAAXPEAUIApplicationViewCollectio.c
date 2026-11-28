/*
 * XREFs of ?SetApplicationViewCollection@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewCollection@@@Z @ 0x1800747F0
 * Callers:
 *     ?SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007F250 (-SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MultitaskingViewGestureHandler::SetApplicationViewCollection(
        MultitaskingViewGestureHandler *this,
        IVirtualDesktopWindowMoveManager *viewCollection)
{
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->m_viewCollection,
    viewCollection);
}
