/*
 * XREFs of ?FinishSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1803F7BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1803F7AF0 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::FinishSwipe(
        TouchpadVolumeGestureHandler *this,
        int dx,
        int dy,
        int dxVelocity)
{
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = TouchpadVolumeGestureHandler::ContinueSwipe(this, dx, dy, dxVelocity);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_audioFlyoutController);
  return 0LL;
}
