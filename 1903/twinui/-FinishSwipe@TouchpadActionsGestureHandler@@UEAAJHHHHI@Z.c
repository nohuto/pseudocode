/*
 * XREFs of ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803F7420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803F7330 (-ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::FinishSwipe(
        TouchpadActionsGestureHandler *this,
        int dx,
        int dy,
        int dxVelocity)
{
  TouchpadActionsGestureHandler::ContinueSwipe(this, dx, dy, dxVelocity);
  LOBYTE(this->m_cumulativeDeltaX) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_actionsManager);
  return 0LL;
}
