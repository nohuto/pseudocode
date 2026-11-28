/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_ @ 0x1800612D0
 * Callers:
 *     ??_E?$CTaskWrapper@AEAV_lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180061730 (--_E-$CTaskWrapper@AEAV_lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e_@@@ComTaskPool@Internal@Windows@.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180249F20 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     _ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync_::_1_::dtor$3 @ 0x18024A0B3 (_ModalWindowExperienceManager--_PushLatestFullscreenRectToFrameAsync_--_1_--dtor$3.c)
 *     _s_SendEventsToListeners_::_1_::dtor$3 @ 0x180251BDE (_s_SendEventsToListeners_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
